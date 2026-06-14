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
		
        int zero = 0, maior_cad_zeros = 0;

		for(int i = 0; string[i] != '\0'; i++){
            
            if(string[i] == '0'){
                zero++;
                for(int idx = i+1; string[idx] != '\0'; idx++){
                   if(string[idx] == '0'){
                       zero++; 
                    }
                    else
                        break;
                }
            }

            if(zero > maior_cad_zeros){ 
                maior_cad_zeros = zero;
            }

            zero = 0;            
        }
	
		printf("%d\n", maior_cad_zeros);
        free(string);
		
	}
