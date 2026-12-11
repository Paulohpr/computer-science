#include <stdio.h>

    int main() {
        int x;

        printf("Digite o tamanho dos vetores: ");
        scanf("%d", &x);

        int vetor_u[x], vetor_v[x];

        printf("Digite os valores do primeiro vetor: ");

        for (int i = 0; i < x; i++) {
            scanf("%d", &vetor_u[i]);
        }

        printf("Digite os valores do segundo vetor: ");

        for (int i = 0; i < x; i++) {
            scanf("%d", &vetor_v[i]);
        }

        int vet_hadamard[x];

        for(int i = 0; i < x; i++) {
            vet_hadamard[i] = vetor_u[i] * vetor_v[i];
        }

        for (int i = 0; i < x; i++) {
            printf("[%d] ", vet_hadamard[i]);
        }
        printf("\n");
        return 0;
    }


    