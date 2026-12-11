#include <stdio.h>

    int main() {
        int n;

        printf("Digite um numero: ");
        scanf("%d", &n);

        if (n <= 1) {
            printf("N eh primo\n");
            return 0;
        }

            for (int i = 2; i < n; i++) { // o primeiro numero primo eh o 2 
                if (n % i == 0) {
                    printf("N eh primo!\n");
                    return 0;
                }
            }

        printf("Eh primo\n");
        return 0;
    }


    // versao modularizada;


   // int eh_primo(int x) {
   //     if (x <= 1) {
   //         return 1;
   //     }
   //     
   //     for (int i = 2; i < x; i++) {
   //             if (x % i == 0) {
   //                 return 1;
   //             }
   //         }
   //     return 0;
   // }
//
   // int main() {
   //     int n;
//
   //     printf("Digite um numero: ");
   //     scanf("%d", &n);
//
   //     if (eh_primo(n) == 0) {
   //         printf("Eh primo\n");
   //     }
   //     else {
   //         printf("N eh primo\n");
   //     }
//
   //     return 0;
   // }