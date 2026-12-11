#include <stdio.h>
#include <stdlib.h>

    int main() {
        int n;

        scanf("%d", &n);

        // para implementar esse problema, podemos usar varios if-else ou switch case
        while (n != 5) {
            long double a, b;

            // implementacao com if-else
            /*if (n == 1) { // soma
                scanf("%Lf %Lf", &a, &b);
                printf("%.2Lf\n", a + b);
            }
            else if (n == 2) { // subtracao
                scanf("%Lf %Lf", &a, &b);
                printf("%.2Lf\n", a - b);
            }
            else if (n == 3) { // multiplicacao 
                scanf("%Lf %Lf", &a, &b);
                printf("%.2Lf\n", a * b);               
            }
            else if (n == 4) { // divisao
                scanf("%Lf %Lf", &a, &b);
                printf("%.2Lf\n", a / b);
             }*/
            
            // implementacao com switch case
            
            switch (n) {
            case 1: // soma
                scanf("%Lf %Lf", &a, &b);
                printf("%.2Lf\n", a + b);
                break;

            case 2:  // subtracao
                scanf("%Lf %Lf", &a, &b);
                printf("%.2Lf\n", a - b);
                break;

            case 3: // multiplicacao 
                scanf("%Lf %Lf", &a, &b);
                printf("%.2Lf\n", a * b);               
                break;

            case 4: // divisao
                scanf("%Lf %Lf", &a, &b);
                printf("%.2Lf\n", a / b);
                break;
            }
            
            scanf("%d", &n);
        }
        return 0;
    }