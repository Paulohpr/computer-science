#include <stdio.h>
#include <string.h>

struct no {
	int esq, dir;
	int peso, menor, disp;	
};

typedef struct no Arvore;

Arvore vetor_arvore[600]; // vetor q guarda todos os nos da arvore
char bits[256][100]; // string que guarda os bits relacionados a cada simbolo
int ja_apareceu[256], qtd_nos = 0; 

int retira() {
	int melhor = -1;

	for (int i = 0; i < qtd_nos; i++) {
		if (!vetor_arvore[i].disp) {
			continue;
		}
		
		if (melhor == -1 || vetor_arvore[i].peso < vetor_arvore[melhor].peso || (vetor_arvore[i].peso == vetor_arvore[melhor].peso && vetor_arvore[i].menor < vetor_arvore[melhor].menor)){
    		melhor = i;
		}	
	}

	vetor_arvore[melhor].disp = 0;
	return melhor;
}



// vai percorrer toda a arvore e colocar os codigos em bits
void percorrer_arvore(int i, char *str, int tam) {
	if (vetor_arvore[i].esq == -1) {
		str[tam] = '\0';
		strcpy(bits[vetor_arvore[i].menor], str);
		return; // a funcao eh void n posso retornar valores
	}

	// parte recursiva esq, dps dir

	str[tam] = '0';
	percorrer_arvore(vetor_arvore[i].esq, str, tam + 1);

	str[tam] = '1';
	percorrer_arvore(vetor_arvore[i].dir, str, tam + 1);
}


	int main () {
		char txt[2048];
		int ocorreu[256] = {0};

		//for (int i = 0; i < 256; i++) {
		//	ocorreu[i] = 0;
		//}

		if(!fgets(txt, sizeof(txt), stdin)) {
			return 0;
		}

		// remover o \n e \r do final pra deixar as strings no formato certo
		for (int i = strlen(txt); i > 0; i--) {
			if (txt[i -1] == '\n' || txt[i - 1] == '\r') {
				txt[i -1] = '\0';
			}
			else {
				break;
			}
		}
		
		// contagem de ocorrencias
		for (int j = 0; txt[j] != '\0'; j++) {
			ocorreu[(unsigned char) txt[j]]++; // tem q fazer um cast para n ter indice negativo (todo warning eh considerado erro!)
		}

		int diff = 0;
		int orig = -1;

		// cria cada folha da arvore de acordo com os simbolos inseridos, indo ate 256
		for (int idx = 0; idx < 256; idx++) {
			if (ocorreu[idx] > 0) {
				vetor_arvore[qtd_nos].esq = vetor_arvore[qtd_nos].dir = -1;
				vetor_arvore[qtd_nos].peso = ocorreu[idx];
				vetor_arvore[qtd_nos].menor = idx;
				vetor_arvore[qtd_nos].disp = 1;
				
				ja_apareceu[idx] = 1;
				diff++;
				qtd_nos++;
				orig = idx;
			}
		}

		if (diff == 0) {
			return 0; // n tem texto
		}
		if (diff == 1) { // sp tem um simbolo
			printf("'%c' : 0\n", orig);
			return 0;
		}

		int aux;

		aux = diff;
		while (aux > 1) {
			int x = retira(); // esquerda
			int y = retira(); // direita 

			vetor_arvore[qtd_nos].peso = vetor_arvore[x].peso + vetor_arvore[y].peso;
			
			if (vetor_arvore[x].menor < vetor_arvore[y].menor) {
				vetor_arvore[qtd_nos].menor = vetor_arvore[x].menor; 				
			}
			else {
				vetor_arvore[qtd_nos].menor = vetor_arvore[y].menor; 				
 			}

			vetor_arvore[qtd_nos].esq = x;
			vetor_arvore[qtd_nos].dir = y;
			vetor_arvore[qtd_nos].disp = 1;
			
			aux--;
			qtd_nos++;
		}

		char string[40];
		percorrer_arvore(qtd_nos - 1, string, 0);

		int k = 0; // qtd de simbolos na Lista
		int vet_simbolos[256];


		for (int ii = 0; ii < 256; ii++) {
			if (ja_apareceu[ii]) {
				vet_simbolos[k++] = ii;
			}
		}
		// ordenacao de saida, utilzei insertion sort para ordenar os elemntos
		for (int iidx = 1; iidx < k; iidx++) {
			int a = vet_simbolos[iidx], b = iidx - 1;

			while (b >= 0) {
				int Aa = strlen(bits[a]); // tamanho do codigo do A
				int Bb = strlen(bits[vet_simbolos[b]]); // tam do Codigo do elemmento

				int maior = Bb > Aa || (Bb == Aa && strcmp(bits[vet_simbolos[b]], bits[a]) > 0 );

				if (!maior) {
					break;
				}

				vet_simbolos[b + 1] = vet_simbolos[b];
				b--;
			}
			vet_simbolos[b + 1] = a;
		}

		for (int i = 0; i < k; i++) {
			printf("'%c' : %s\n", vet_simbolos[i], bits[vet_simbolos[i]]);
		}

		return 0;
}

