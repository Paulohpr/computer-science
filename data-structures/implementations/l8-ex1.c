#include <stdio.h>

    /*int calcular_potencia(int a, int b){
        if(b == 0) // criterio de parada
            return 1;

            return a* calcular_potencia(a, b - 1);
    }

    int main(){
        
        int x = 2, n = 3; // x = base, n = expoente, nesse 2 ^ 3 == 8
        int pot = calcular_potencia(x, n);
           
        printf("%d\n", pot);
        
        return 0;
    }*/


/*Reescreva o algoritmo do item acima de forma iterativa */



int calcular_potencia_iterativa(int a, int b) {
    int res = 1;
   
    for(int i = 0; i < b; i++) 
        res *= a;
    
    return res;
}

int main(){
    int x = 2, n = 3;
    int pot = calcular_potencia_iterativa(x, n);
        
    printf("%d\n", pot);

    return 0;
}

// Quem faz mais multiplicações: a versão iterativa ou a versão recursiva do fatorial? Os dois usam a mesma quantidade de memória? R: ambos fazem a mesma quantidade de multiplicacoes, e a com recursividade gasta muita memoria.
