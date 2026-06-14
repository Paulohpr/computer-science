#include <stdio.h>
// #include <math.h>

    int main(){

        // versao mais simples, sem vetor e math.h

        int numero;

        scanf("%d", &numero);

        int a = numero / 100, b = numero % 100;
        //printf("\n DEBUG: %d %d %d", numero, a , b);

        if((a + b) * (a + b) == numero)
            printf("O numero %d possui essa propriedade.\n", numero);
        else    
            printf("O numero %d nao possui essa propriedade.\n", numero);

        /*
        // versao com vetor
        int num[4]; 

        for(int i = 0; i < 4; i++)
            scanf("%d", &num[i]);
        
        int tot = num[0] * 1000 + num[1] * 100 + num[2] * 10 + num[3] * 1;
        int a = num[0] * 10 + num[1], b = num[2] * 10 + num[3];

        // sem usar a biblioteca math.h
        //int soma = a + b;

        //if(soma * soma == tot)
            //printf("O numero %d tem essa propriedade.\n", tot);
        //else   
            //printf("O numero %d nao tem essa propriedade.\n", tot);

        // com a biblioteca math.h, lembre-se que o pow SEMPRE retorna valores em FLOAT

        if((int)pow(a + b, 2) == tot)
            printf("O numero %d tem essa propriedade.\n", tot);
        else   
            printf("O numero %d nao tem essa propriedade.\n", tot);
        
        return 0;

        //printf("\n\nDEBUG: %d %d %d", tot, a, b);
        */

        return 0;
    }
