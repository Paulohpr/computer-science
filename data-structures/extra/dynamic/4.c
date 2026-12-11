#include <stdio.h>
#include <stdlib.h>
#include <string.h>

	//char *criar_string(int l) {
	//	char *s;
	//	s = (char *) malloc(l * sizeof(char));
//
//		if (s == NULL) {
//			puts("Erro na alocacao de memoria");
//			exit(1);
//		}
//
//		return s;
//	}

	void criar_string(int l, char **s) {
		*s = (char *) malloc((l + 1) * sizeof(char));

		if (*s == NULL) {
			puts("Erro na alocacao de memoria");
			exit(1);
		}
	}


	void destruir_string(char **s) {
		free(*s);
	}

	int main() {
		int len;
		char *str;

		puts("Digite o tamanho dessa string");
		scanf("%d", &len);
		getchar(); // limpar o buffer, o \n do scanf pode atrapalhar o fgets

		//str = criar_string(len);
		criar_string(len, &str); // &str estou passando o endereço de onde o ponteiro está
		puts("informe o conteudo da string: ");

		fgets(str, len + 1, stdin);

		/*Imprimir a string
		sem vogais a e i o u */

		for (int i = 0; str[i] != '\0'; i++) {
			if (str[i] != 'a' && str[i] != 'A' && str[i] != 'e' && str[i] != 'E' && str[i] != 'i' && str[i] != 'I' && str[i] != 'o' && str[i] != 'O' && str[i] != 'u' && str[i] != 'U') {
				printf("%c", str[i]);
			}
		}
		puts(""); // quebrar a linha


		destruir_string(&str);
		//free(str);




	}