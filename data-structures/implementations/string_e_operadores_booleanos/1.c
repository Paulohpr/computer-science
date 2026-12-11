#include <stdio.h>
#include <string.h>
#define MAX 150

	int main() {
		char string[MAX];
		char letra;

		//scanf("%s", string);
		fgets(string, MAX, stdin);
		scanf(" %c", &letra);
		int tam = strlen(string);

		int i = 0;
		while (i < tam) {
			if (string[i] == letra) {
				break;
			}

			printf("%c", string[i]);
			i++;
		}

		puts("");

		return 0;
	}