#include <stdio.h>
#include <math.h>

  int main () {
    int numero, p1, p2;
    
    scanf("%d", &numero);
    
    p1 = numero/100;
    p2 = numero % 100; 
    
    //printf("debug %d\n", p1);
    //printf("debug %d\n", p2);
    
    int soma = p1 + p2;
    
    if(pow(soma,2) == numero) {
      printf("Sim, tem essa propriedade!\n");
    }
    else { 
      printf("Nao, possui essa propriedade!\n");
    }
    
    return 0;
  }
