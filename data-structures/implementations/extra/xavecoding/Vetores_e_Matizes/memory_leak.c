/*
 * ATENÇÃO:
 * Este código aloca memória repetidamente com calloc() sem liberar
 * os blocos alocados com free(), causando um Memory Leak (vazamento
 * de memória).
 *
 * Em sistemas operacionais modernos, a memória utilizada pelo processo
 * normalmente é recuperada automaticamente quando o programa termina,
 * portanto a execução deste exemplo, por si só, não deve causar danos
 * permanentes ao computador.
 *
 * Entretanto, executar versões maiores deste código ou mantê-lo em
 * execução por longos períodos pode consumir grandes quantidades de
 * memória RAM e degradar o desempenho do sistema.
 *
 * Este código é apenas para fins educacionais. O autor não se
 * responsabiliza por qualquer problema decorrente de sua utilização.
 * 
 */


#include <stdio.h>
#include <stdlib.h>

int main() {
    char *v;

    for (int i = 0; i < 100000; i++) {
        v = (char *) calloc(1024, sizeof(char));
    }

    return 0;
}
