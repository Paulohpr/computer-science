#include <stdio.h>

    int main() {
        int x;

        scanf("%d", &x);

        if (x % 3 == 0 && x % 5 == 0) {
            printf("Eh divisivel por 3 e 5, simultaneamente\n");
        }
        else{
            printf("Nao eh divisivel por 3 e 5, simultaneamente\n");
        }

        return 0;
    }