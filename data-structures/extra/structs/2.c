#include <stdio.h>
#include <string.h>
#define TAM_MAX 100

struct dados_pessoal {
	char nome[TAM_MAX];
	int idade;
	char endereco[TAM_MAX];
};

typedef struct dados_pessoal Dados;

	int main() {
		Dados pessoa;

		printf("Digite o nome: ");
		//fgets(pessoa.nome, TAM_MAX, stdin);
		scanf(" %[^\n]", pessoa.nome);
		printf("Digite a idade: ");
		scanf("%d", &pessoa.idade);
		//getchar();

		printf("Digite o endereço: ");
		//fgets(pessoa.endereco, TAM_MAX, stdin);
		scanf(" %[^\n]", pessoa.endereco);

		printf("|-----DADOS INFORMADOS-----|\n");
		printf("|--------------------------|\n");
		printf(" Nome: %s                  \n", pessoa.nome);
		printf(" Idade: %d                 \n" , pessoa.idade);
		printf(" Endereco: %s              \n", pessoa.endereco);
		printf("|--------------------------|\n");
		printf("|--------------------------|\n");

		return 0;
	}