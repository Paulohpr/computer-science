// questao A

#include <stdio.h>
#include <string.h>

	int main() {

		int idade;
		char classificacao[30];
		int acompanhado;

		scanf("%d", &idade);
		scanf("%s", classificacao);
		scanf("%d", &acompanhado);

		if (strcmp(classificacao, "livre") == 0) {
			printf("sim\n");
		}
		else if (strcmp(classificacao, "livre") != 0 && idade >= 14) {
			printf("sim\n");
		} 
		else if (acompanhado && (!idade < 14)) {
			printf("sim\n");
		} 
		else if (idade >= 16) {
			printf("sim\n");
		} 
		else {
			printf("nao\n");
		}		

		// questao B

		if (strcmp(classificacao, "livre") != 0 && (idade < 14 || (idade < 16 && strcmp(classificacao, "violento") == 0 && !acompanhado))) {
		    printf("nao\n");
		}
		else {
		    printf("sim\n");
		}
	}