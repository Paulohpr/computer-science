#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct filmes {
	char nome[30];
	int ano;
	int duracao;
};

typedef struct filmes Filmes;

struct diretores {
	char nome[21];
	int qtd_filmes;
	Filmes *f;
};

typedef struct diretores Diretores;

	int main() {
		Diretores diretores[5];

		for (int i = 0; i < 5; i++) {
			printf("Nome do diretor: ");
			scanf(" %[^\n]", diretores[i].nome);
			
			printf("Quantidade de filmes: ");
			scanf("%d", &diretores[i].qtd_filmes); 

			diretores[i].f = (Filmes *) malloc(diretores[i].qtd_filmes * sizeof(struct filmes));

			if (diretores[i].f == NULL) {
				puts("Erro na alocacao de memoria!");
				exit(1);
			}

			for (int idx = 0; idx < diretores[i].qtd_filmes; idx++) {
				printf("Digite o nome do filme %d: ", idx + 1);
				scanf(" %[^\n]", diretores[i].f[idx].nome);
				
				printf("Digite o ano do filme %d: ", idx + 1);
				scanf("%d", &diretores[i].f[idx].ano);
				
				printf("Digite a duracao do filme %d: ", idx + 1);
				scanf("%d", &diretores[i].f[idx].duracao);
			}
		}


		printf("Digite o nome do diretor [caso queira sair aperte enter!]: ");

		char diretor[21];

		getchar();
		while (scanf("%[^\n]", diretor) != 0) {
			getchar();
			int flag = 1;
			for (int i = 0; i < 5; i++) {
				if (strcmp(diretor, diretores[i].nome) == 0) {
					flag = 0;

					printf("Os seguintes filmes foram produzidos: \n");
					for (int j = 0; j < diretores[i].qtd_filmes; j++) {
						printf("%s (duracao: %d)\n", diretores[i].f[j].nome, diretores[i].f[j].duracao);
					}
				}
			}

			if (flag == 1) {
				puts("Diretor nao encontrado!");
			}

			printf("Digite o nome do diretor [caso queira sair aperte enter!]: ");
		}

		for (int i = 0; i < 5; i++) {
			free(diretores[i].f);
		}

		return 0;
	}