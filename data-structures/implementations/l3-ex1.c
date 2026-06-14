#include <stdio.h>
#include <stdlib.h>

	int main(){
	
		char *string;
		string = (char *) malloc(256 * sizeof(char));
	
		if(string == NULL){
			printf("ERRO, memoria nao alocada\n");
			exit(1);
		}
		
		// scanf("%s", string); pode ter problemas de core dumped, o ideal eh usar o fgets
		fgets(string, 256, stdin);
		
        int j = 0;
        
        while(string[j] != '\0'){ // trocar o '\0' por '\n'
            if (string[j] == '\n') { // uma outra solucao seria usar um scanf aprimorado e depois um getchar() para limpar o buffer
                string[j] = '\0';  
                break;
            }
            j++;
        }

        char caractere_parada;
    
        scanf("%c", &caractere_parada);
        
		for(int i = 0; string[i] != '\0' && string[i] != caractere_parada; i++)
			printf("%c", string[i]);
		
		printf("\n");
		free(string);
		
	}
