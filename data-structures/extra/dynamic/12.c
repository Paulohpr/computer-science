#include <stdio.h>
#include <stdlib.h>

struct produto {
	int codigo;
	char nome[51];
	int qtd_disp;
	float preco;
};

typedef struct produto Produto;


	int main() {
		int n;

		printf("Digite a quantidade de produtos: ");
		scanf("%d", &n);

		Produto *prod;

		prod = (Produto *) malloc(n * sizeof(struct produto));

		if (prod == NULL) {
			puts("Erro na alocacao de memoria!");
			exit(1);
		}

		puts("======|Informe os dados do produto|======");

		for (int i = 0; i < n; i++) {
			printf("Digite o codigo do produto: ");
			scanf("%d", &prod[i].codigo);

			printf("Digite o nome do produto: ");
			scanf(" %[^\n]", prod[i].nome);

			printf("Digite a quantidade disponivel: ");
			scanf("%d", &prod[i].qtd_disp);

			printf("Digite o preco: ");
			scanf("%f", &prod[i].preco);
		}

		Produto prod_maior_p;
		prod_maior_p = prod[0];

		float maior = prod[0].preco;

		for (int i = 0; i < n; i++) {
			if (prod[i].preco > maior) {
				prod_maior_p = prod[i];
				maior = prod[i].preco;
			}
		}

		Produto prod_maior_qtd;
		prod_maior_qtd = prod[0];

		int maior_qtd = prod[0].qtd_disp;

		for (int i = 0; i < n; i++) {
			if (prod[i].qtd_disp > maior_qtd) {
				prod_maior_qtd = prod[i];
				maior_qtd = prod[i].qtd_disp;
			}
		}

		printf("=========|PRODUTOS CADASTRADOS|=========");
		for (int i = 0; i < n; i++) {
			printf("Produto %d: ", i + 1);
			printf("Codigo: %d\n", prod[i].codigo);
			printf("Nome: %s\n", prod[i].nome);
			printf("Quantidade disponivel: %d\n", prod[i].qtd_disp);
			printf("Preco: %.2f\n", prod[i].preco);
			printf("==========================================");
		}

		printf("\n=========|MAIOR PRECO DE VENDA|=========\n");
		printf("Codigo: %d | Nome: %s | Quantidade: %d | Preco: %.2f\n", prod_maior_p.codigo, prod_maior_p.nome, prod_maior_p.qtd_disp, prod_maior_p.preco);

		printf("\n=========|MAIOR QUANTIDADE DISPONIVEL|=========\n");
		printf("Codigo: %d | Nome: %s | Quantidade: %d | Preco: %.2f\n", prod_maior_qtd.codigo, prod_maior_qtd.nome, prod_maior_qtd.qtd_disp, prod_maior_qtd.preco);
	
		free(prod);
		return 0;
	}