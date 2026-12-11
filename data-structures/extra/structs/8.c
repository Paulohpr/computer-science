#include <stdio.h>
#include <stdlib.h>


#define MAX_TAM 100


struct data_de_nascimento {
	int dia, mes, ano;
};

typedef struct data_de_nascimento DataNasc;

struct funcionario {
	char nome[MAX_TAM];
	int idade;
	char sexo;
	char cpf[20];
	DataNasc data_nasc;
	int id_setor;
	char cargo[31];
	float salario;
};

typedef struct funcionario Funcionario;


	int main() {
		Funcionario Func;

		printf("Informe os dados do funcionario\n");
		printf("Digite o nome: ");
		scanf(" %[^\n]", Func.nome);

		printf("Digite a idade: ");
		scanf("%d", &Func.idade);

		printf("Digite o sexo [M/F]: ");
		scanf(" %c", &Func.sexo);

		printf("Digite o CPF: ");
		scanf(" %[^\n]", Func.cpf);

		printf("Digite a data de nascimento (dia, mes, ano): ");
		scanf("%d %d %d", &Func.data_nasc.dia, &Func.data_nasc.mes, &Func.data_nasc.ano);

		printf("Digite o codigo do setor: ");
		scanf("%d", &Func.id_setor);

		printf("Digite o cargo: ");
		scanf(" %[^\n]", Func.cargo);

		printf("Digite o salario: ");
		scanf("%f", &Func.salario);

		puts("");
		puts("");
		puts("====== FUNCIONARIO (DADOS) ======");
		printf("Nome: %s\n", Func.nome);
		printf("Idade: %d\n", Func.idade);
		printf("Sexo: %c\n", Func.sexo);
		printf("CPF: %s\n", Func.cpf);
		printf("Data de nascimento: %02d/%02d/%04d\n", Func.data_nasc.dia, Func.data_nasc.mes, Func.data_nasc.ano);
		printf("Codigo do setor: %d\n", Func.id_setor);
		printf("Cargo: %s\n", Func.cargo);
		printf("Salario: %.2f\n", Func.salario);
		puts("=====================================");

		return 0;
}