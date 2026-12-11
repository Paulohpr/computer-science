#include <stdio.h> 
#include <stdlib.h>
#define MAX_TAM 100

struct aluno {
	int matricula;
	char nome[MAX_TAM];
	float p1, p2, p3;
};

typedef struct aluno Aluno;

Aluno *criar_estrutura(int N) {
	Aluno *novo;

	novo = (Aluno *) malloc(N * sizeof(struct aluno));

	if (novo == NULL) {
		puts("Erro na alocacao de memoria!");
		exit(1);
	}

	return novo;
}

	int main() {
		Aluno *Al;

		Al = criar_estrutura(5);

		int i;

		for (i = 0; i < 5; i++) {
			printf("Digite os dados do(a) aluno(a) nº(%d): ", i + 1);
			printf("Nome: "); 
			scanf(" %[^\n]", Al[i].nome);
			printf("Matricula: ");			
			scanf("%d", &Al[i].matricula);
			
			printf("Nota - Prova 1: ");
			scanf("%f", &Al[i].p1);
			printf("Nota - Prova 2: ");
			scanf("%f", &Al[i].p2);
			printf("Nota - Prova 3: ");
			scanf("%f", &Al[i].p3);
		}

		Aluno maior_nota_p1 = Al[0];

		float flag_maior = Al[0].p1;
		for (i = 0; i < 5; i++) {
			if (Al[i].p1 > flag_maior) {
				flag_maior = Al[i].p1;
				maior_nota_p1 = Al[i];
			}
		}

		float media_aluno[5];

		for (i = 0; i < 5; i++) {
			media_aluno[i] = (Al[i].p1 + Al[i].p2 + Al[i].p3)/3.0;
		}

		Aluno maior_media = Al[0];
		Aluno menor_media = Al[0];

		float flag_maior_media = media_aluno[0];
		float flag_menor_media = media_aluno[0];
		int pos_maior, pos_menor;

		pos_maior = pos_menor = 0;

		for (i = 0; i < 5; i++) {
			if (media_aluno[i] > flag_maior_media) {
				flag_maior_media = media_aluno[i];
				maior_media = Al[i];
				pos_maior = i;
			}
			if (media_aluno[i] < flag_menor_media) {
				flag_menor_media = media_aluno[i];
				menor_media = Al[i];
				pos_menor = i;
			}
		}

		printf("O(a) aluno(a) %s teve a maior nota da p1: %f\n", maior_nota_p1.nome, maior_nota_p1.p1);
		printf("O(a) aluno(a) %s teve a maior media geral: %.2f\n", maior_media.nome, media_aluno[pos_maior]);
		printf("O(a) aluno(a) %s teve a menor media geral: %.2f\n", menor_media.nome, media_aluno[pos_menor]);
		puts("");
		puts("Resultado Final: ");

		for (int i = 0; i < 5; i++) {
			printf("O(a) aluno(a) %s, matricula = %d\n", Al[i].nome, Al[i].matricula);

			if (media_aluno[i] >= 6) {
				puts("Esta aprovado");
			}
			else {
				puts("Esta reprovado");
			}
		}


		free(Al);
		return 0;

	}