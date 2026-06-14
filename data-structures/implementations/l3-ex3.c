#include <stdio.h>
#include <stdlib.h>

	int main(){

		char *string;
		string = (char *) malloc(256 * sizeof(char));
	
		if(string == NULL){
			printf("ERRO, memoria nao alocada\n");
			exit(1);
		}
		
		fgets(string, 256, stdin); // sintaxe: <nome_da_variavel>, <tam_da_variavel>, <stdin_geralmente_por_estar_lendo_do_teclado>
		
		for(int i = 0; string[i] != '\0'; i++){
			if(string[i] >= 65 && string[i] <= 90)
				string[i] = string[i] + 32;
			else if(string[i] >= 97 && string[i] <= 122)
				string[i] = string[i] - 32;
		}	
		
		printf("%s", string);

        free(string);
	}
