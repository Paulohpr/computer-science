#include <stdio.h>

    int eh_capicua(int num) {
        int original = num;
        int reverso = 0;

        // Constrói o número de trás para frente matematicamente
        while (num > 0) {
            reverso = (reverso * 10) + (num % 10);
            num /= 10;
        }

        // Retorna 1 se for igual (verdadeiro), ou 0 se for diferente (falso)
        return (original == reverso);
    }

    int main() {
        int numero;

        printf("Digite um numero decimal: ");
        scanf("%d", &numero);

        if (eh_capicua(numero)) {
            printf("O numero %d eh um capicua!\n", numero);
        } else {
            printf("O numero %d nao eh um capicua.\n", numero);
        }

        return 0;
}
