#include "l4-ex1.h"
#include <stdlib.h>
#include <stdio.h>

int main(){

    NumeroComplexo *n1 = criar_numcomp(5.0, 3.0); // parte real, imaginaria
    NumeroComplexo *n2 = criar_numcomp(2.0, 4.0);    

    NumeroComplexo *resultado_soma = somar_numeros(n1, n2);
    NumeroComplexo *resultado_multiplicar = multiplicar_numeros(n1, n2);
    NumeroComplexo *resultado_subtrair = subtrair_numeros(n1, n2);
    NumeroComplexo *resultado_dividir = dividir_numeros(n1, n2);
    NumeroComplexo *resultado_potencia = elevar_potencia(n1, 2);
    
    comparar_numeros(n1, n2);
    
    NumeroComplexo *resultado_conjugado_1 = obter_conjugado(n1);
    NumeroComplexo *resultado_conjugado_2 = obter_conjugado(n2);
    
    destruir_numcomp(n1);
    destruir_numcomp(n2);
    destruir_numcomp(resultado_soma);
    destruir_numcomp(resultado_multiplicar);
    destruir_numcomp(resultado_subtrair);
    
    if (resultado_dividir != NULL) destruir_numcomp(resultado_dividir);
    if (resultado_potencia != NULL) destruir_numcomp(resultado_potencia);
    
    destruir_numcomp(resultado_conjugado_1);
    destruir_numcomp(resultado_conjugado_2);

    return 0;
}