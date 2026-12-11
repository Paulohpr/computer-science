#include <stdio.h>
#include <string.h>
#define MAX 150

	int main() {
		char string[MAX];

		scanf("%s", string);

		int maior = 0, cont = 0;
		for (int i = 0; string[i] != '\0'; i++) { // percorrendo a string
			if (string[i] == '0') {
				cont++;
				
				if (cont > maior) {
					maior = cont;
				}
			}
			else {
				cont = 0;
			}
		}

		printf("%d\n", maior);

		return 0;
	}