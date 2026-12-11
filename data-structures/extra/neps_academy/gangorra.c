#include <stdio.h>

    int main() {

        int p1, c1, p2, c2, esq, dir;

        scanf("%d %d %d %d", &p1, &c1, &p2, &c2);

        esq = p1 * c1;
        dir = p2 * c2;

        if(esq == dir)
            puts("0");
        else if(esq > dir)
            puts("-1");
        else
            puts("1");


        return 0;
    }