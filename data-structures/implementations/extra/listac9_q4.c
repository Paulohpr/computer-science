#include <stdio.h>

    void trocar_valores(int *a, int *b){ // funcao por parametro, troca diretamente no endereco da variavel
        
        int temp;
        
        temp = *b;
        *b = *a;
        *a = temp;

    }

    int main(){

        int x, y;

        scanf("%d %d", &x, &y);

        printf("ANTES: x = %d y = %d\n", x, y);
        
        trocar_valores(&x, &y); // sempre usar o & quando for funcao por parametro

        printf("DEPOIS: x = %d y = %d\n", x, y);
    }
