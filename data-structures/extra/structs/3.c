#include <stdio.h>
#include <stdlib.h>
#define TAM_MAX 100

struct aluno {
	char nome[TAM_MAX];
	int matricula;
	char curso[TAM_MAX];
};

typedef struct aluno Aluno;


Aluno* criar_estrutura(){
		Aluno *Al;

		Al = (Aluno *) malloc(5 * sizeof(struct aluno));

		if (Al == NULL) {
			puts("Erro na alocacao de memoria!");
			exit(1);
		}

		return Al;
}
	int main() {
		Aluno *Al;

		Al = criar_estrutura();

		for (int i = 0; i < 5; i++) {
			printf("Digite o nome do(a) %d aluno(a): ", i + 1);
			scanf(" %[^\n]", Al[i].nome);

			printf("Digite a matricula: ");
			scanf("%d", &Al[i].matricula);

			printf("Digite o curso: ");
			scanf(" %[^\n]", Al[i].curso);
		}

		puts("------------------------------------");
		for (int i = 0; i < 5; i++) {
			printf("(%d) Aluno(a):\n", i + 1);
			printf("Nome: %s\n", Al[i].nome);
			printf("Matricula: %d\n", Al[i].matricula);
			printf("Curso: %s\n", Al[i].curso);
			puts("------------------------------------");
		}

		free(AL); // liberar memoria alocada dinamicamente (evitando memory leak)
		return 0;
	}