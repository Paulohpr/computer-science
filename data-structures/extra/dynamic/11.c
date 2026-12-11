#include <stdio.h>
#include <stdlib.h>

struct aluno {
	int matricula;
	char sobrenome[30];
	int ano;
};

typedef struct aluno Aluno;




	int main() {

		int qtd_alunos;

		printf("Digite a quantidade de alunos: ");
		scanf("%d", &qtd_alunos);

		Aluno *Al; 

		Al = (Aluno *) malloc(qtd_alunos * sizeof(struct aluno));

		if (Al == NULL) {
			puts("Erro na alocacao de memoria!");
			exit(1);
		}


		printf("Digite as informacoes dos alunos: \n");

		for (int i = 0; i < qtd_alunos; i++) {
			printf("Digite a matricula do aluno %d: ", i + 1);
			scanf("%d", &Al[i].matricula);

			printf("Digite o sobrenome: ");
			scanf(" %[^\n]", Al[i].sobrenome);

			printf("Digite o ano de nascimento: ");
			scanf("%d", &Al[i].ano);
		}


		for (int i = 0; i < qtd_alunos; i++) {
			printf("Informacooes do aluno %d: ", i + 1);
			printf("Matricula: %d | Sobrenome: %s | Ano de nascimento: %d", Al[i].matricula, Al[i].sobrenome, Al[i].ano);
		}

		free(Al);
		return 0;
	}