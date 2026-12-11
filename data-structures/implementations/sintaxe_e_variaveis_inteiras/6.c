#include <stdio.h>
#include <stdlib.h>

    int main() {
        int maior, menor, n;

        printf("Digite uma lista: ");
        
        // o problema n especifica o tamanho da lista, ou pede pro usuario inserir.
        // vou definir um tamanho fixo, com base ao exemplo de entrada da questao

        scanf("%d", &n);
        maior = menor = n;

        for (int i = 0; i < 7; i++) {
            scanf("%d", &n);

            if (n > maior) {
                maior = n;
            }
            if (n < menor) {
                menor = n;
            }
        }

        printf("Diferenca absoluta eh %d\n", abs(maior - menor));
        
        return 0;
    }