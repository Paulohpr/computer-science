#include <stdio.h>

    int main() {

        double a, b;

        scanf("%lf", &a);
        scanf("%lf", &b);

        double div = (a / b);
        printf("%.2lf\n", div);

        return 0;
    }