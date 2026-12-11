#include <stdio.h>

    int main() {

        float a, b;

        scanf("%f %f", &a, &b);

        if((a + b)/2 >= 7)
            puts("Aprovado");
        else if(((a + b)/2 >= 4) && ((a + b)/2 < 7))
            puts("Recuperacao");
        else
            puts("Reprovado");

        return 0;
    }