#include <stdio.h>

int main() {
    int dia_a, dia_b;
    int a, b, c, a2, b2, c2;

    scanf("%d %d:%d:%d", &dia_a, &a, &b, &c);
    scanf("%d %d:%d:%d", &dia_b, &a2, &b2, &c2);

    int total_a = (dia_a * 86400) + (a * 3600) + (b * 60) + c;
    int total_b = (dia_b * 86400) + (a2 * 3600) + (b2 * 60) + c2;

    if (total_b <= total_a) {
        puts("Data invalida!");
        return 0;
    }

    int duracao = total_b - total_a;

    printf("%d dia(s)\n", duracao / 86400);
    duracao = duracao % 86400;

    printf("%d hora(s)\n", duracao / 3600);
    duracao = duracao % 3600;

    printf("%d minuto(s)\n", duracao / 60);
    duracao = duracao % 60;

    printf("%d segundo(s)\n", duracao);

    return 0;
}