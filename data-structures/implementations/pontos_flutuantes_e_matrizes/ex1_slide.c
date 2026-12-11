#include <stdio.h>

    int main() {
        double inicial, mensais, juros, valor_final;
        int meses;


        printf("Digite o valor inicial: ");
        scanf("%lf", &inicial);

        printf("Digite o valor mensal: ");
        scanf("%lf", &mensais);

        printf("Digite o juros: ");
        scanf("%lf", &juros);

        printf("Digite o numero de meses: ");
        scanf("%d", &meses);

        for (int i = 0; i < meses; i++) {
            valor_final *= (1 + juros/100);
            valor_final += mensais;

        }
        printf("O valor final eh %.2lf\n", valor_final);

    }