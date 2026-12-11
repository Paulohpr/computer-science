#include <stdio.h>
#include <stdlib.h>

// SIM eh possivel, exemplo de codigo:

  int main () {
    int x, y;
    
    scanf("%d", &x); // 10
    scanf("%d", &y); // 15
      
    printf("antes: \n\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);  

    x = x + y; // 25
    y = abs(y - x); // vai ser o novo x -> 15 - 25 = 10
    x = abs(x - y); // vai ser o novo y -> 25 - 10 = 15
      
    printf("\n");
    printf("depois: \n\n");
    printf("x = %d\n", x);
    printf("y = %d\n", y);
  
    return 0;
  
  }
