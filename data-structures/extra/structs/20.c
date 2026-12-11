#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct ingrediente {
	char nome[30];
	int quantidade;
};
typedef struct ingrediente Ingrediente;

struct receita {
	char nome[26];
	int qtd_ingredientes;
	Ingrediente *vet_ing;
};
typedef struct receita Receita;


	int main() {
		Receita livro[5];

		for (int i = 0; i < 5; i++) {
			printf("Digite o nome da receita: ");
			scanf(" %[^\n]", livro[i].nome);

			printf("Digite a quantidade de ingredientes: ");
			scanf("%d", &livro[i].qtd_ingredientes);

			livro[i].vet_ing = (Ingrediente *) malloc(livro[i].qtd_ingredientes * sizeof(struct ingrediente));

			if (livro[i].vet_ing == NULL) {
				puts("Erro na alocacao de memoria!");
				exit(1);
			}

			for (int idx = 0; idx < livro[i].qtd_ingredientes; idx++) {
				printf("Digite o nome do ingrediente %d: ", idx + 1);
				scanf(" %[^\n]", livro[i].vet_ing[idx].nome); 
				printf("Digite a quantidade: ");
				scanf("%d", &livro[i].vet_ing[idx].quantidade);
			}
		}

		char string[30];

		getchar();
		
		printf("Digite o nome da receita para buscar (Enter para sair): ");
		while (scanf("%[^\n]", string) == 1) {
			getchar();
			
			int flag = 1;
			for (int i = 0; i < 5; i++) {
				if (strcmp(string, livro[i].nome) == 0) {
					flag = 0;
					for (int j = 0; j < livro[i].qtd_ingredientes; j++) {
						printf("%s, quantidade: %d\n", livro[i].vet_ing[j].nome, livro[i].vet_ing[j].quantidade);
					}
				}
			}


			if (flag == 1) {
				puts("Receita nao encontrada!");
			}
			
			printf("\nDigite o nome da receita para buscar (Enter para sair): ");
		}

		for (int opa = 0; opa < 5; opa++) { 
			free(livro[opa].vet_ing);
		}

		return 0;
	}