#include <stdio.h>
#include <math.h>

  int maximo(int x, int y) {
    if(x > y) {
      return x;
    }
    else { 
      return y;
    }
  }


  //double potencia(int x, int y) {
  //  return pow(x, y);
  //}

  // versao sem usar pow, da biblioteca math.h


int potencia(int x, int y) {
  int i;
  int temp = 1; // como no for comeca em 0, se temp "receber" o valor de x, vamos estar pulando algumas etapas
  // para solucionar isso, na funcao coloque i = 1;
  
  for (i = 0; i < y; i++) {
    temp = temp * x;
  }
  
  return temp;
  
}


  int main () {
    int a, b;
    
    scanf("%d", &a);
    scanf("%d", &b);
  
    printf("maximo = %d\n", maximo(a, b));
    //printf("potencia %.4lf\n", potencia(a, b));
    printf("potencia =  %d\n", potencia(a, b));
    return 0;
  
  }
