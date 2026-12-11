#include "l4-ex1.h"
#include <stdio.h>
#include <stdlib.h>

struct numero_complexo{
    float parte_real;
    float parte_imaginaria;
};

NumeroComplexo* criar_numcomp(float ParteReal, float ParteImaginaria){
    NumeroComplexo *novo = calloc(1, sizeof(NumeroComplexo));
    novo->parte_real = ParteReal;
    novo->parte_imaginaria = ParteImaginaria;
    return novo;
}

void destruir_numcomp(NumeroComplexo* numcomp){
    free(numcomp);
}

float obter_parte_real(const NumeroComplexo *num){ // Getters (feito para ler)
    return num->parte_real;
}

float obter_parte_imaginaria(const NumeroComplexo *num){ // Getters
    return num->parte_imaginaria;
}

void definir_parte_real(NumeroComplexo *num, float valor){ // Setters (feitos para escrever ou alterar)
    num->parte_real = valor;
}

void definir_parte_imaginaria(NumeroComplexo *num, float valor){
    num->parte_imaginaria = valor;
}

/*Essa funcoes sao necessarias devido ao encapsulamento a qual o compilador nao consegue saber
que existem as variaveis parte_real e parte_imaginaria, pois o codigo da struct nao esta publico
lembre-se que so tem a sua assinatura no arquivo .h, e ela esta escondida no arquivo .c*/

/* Caso nao queria fazer esse encapsulamento, bastava definir a struct no arquivo .h, dessa forma ele seria publico
E assim, o compilador saberia tudo que estaria la.*/

void imprimir_numero(NumeroComplexo *num){
    printf("%f,", num->parte_real); // vai imprimir a parte real dos numeros complexos
    printf(" %fi\n", num->parte_imaginaria); // vai imprimir a parte imaginaria dos numeros complexos
}

NumeroComplexo* somar_numeros(const NumeroComplexo *num1, const NumeroComplexo *num2){
    float soma_real = obter_parte_real(num1) + obter_parte_real(num2);
    float soma_imaginaria = obter_parte_imaginaria(num1) + obter_parte_imaginaria(num2);

    NumeroComplexo *resultado = criar_numcomp(soma_real, soma_imaginaria);
    return resultado;
}

NumeroComplexo* multiplicar_numeros(const NumeroComplexo *num1, const NumeroComplexo *num2){
    float multiplicar_real = (obter_parte_real(num1) * obter_parte_real(num2)) - (obter_parte_imaginaria(num2) * obter_parte_imaginaria(num1));
    float multiplicar_imaginaria = ((obter_parte_real(num1) * obter_parte_imaginaria(num2)) + (obter_parte_real(num2) * obter_parte_imaginaria(num1)));
    
    NumeroComplexo *resultado = criar_numcomp(multiplicar_real, multiplicar_imaginaria);
    return resultado;
}

NumeroComplexo* subtrair_numeros(const NumeroComplexo *num1, const NumeroComplexo *num2){
    float subtrair_real = obter_parte_real(num1) - obter_parte_real(num2);
    float subtrair_imaginaria = obter_parte_imaginaria(num1) - obter_parte_imaginaria(num2);

    NumeroComplexo *resultado = criar_numcomp(subtrair_real, subtrair_imaginaria);
    return resultado;
}

NumeroComplexo* dividir_numeros(const NumeroComplexo *num1, const NumeroComplexo *num2){
   if(obter_parte_real(num2) == 0.0 && obter_parte_imaginaria(num2) == 0.0) {
        printf("Erro: Operacao nao bem definida. Impossivel dividir por zero!\n");
        return NULL;
    }

    float denominador = (obter_parte_real(num2) * obter_parte_real(num2)) + (obter_parte_imaginaria(num2) * obter_parte_imaginaria(num2));

    float dividir_real = ((obter_parte_real(num1) * obter_parte_real(num2)) + (obter_parte_imaginaria(num1) * obter_parte_imaginaria(num2))) / denominador;
    float dividir_imaginaria = ((obter_parte_imaginaria(num1) * obter_parte_real(num2)) - (obter_parte_real(num1) * obter_parte_imaginaria(num2))) / denominador;

    NumeroComplexo *resultado = criar_numcomp(dividir_real, dividir_imaginaria);
    
    return resultado;
}

NumeroComplexo* elevar_potencia(const NumeroComplexo *num, int expoente){
    if(obter_parte_real(num) == 0.0 && obter_parte_imaginaria(num) == 0.0 && expoente <= 0) {
        printf("Erro: Operacao nao bem definida. Base nula com expoente menor ou igual a zero!\n");
        return NULL;
    }

    float res_real = 1.0;
    float res_imag = 0.0;
    float temp_real;

    int n = expoente < 0 ? -expoente : expoente;

    for (int i = 0; i < n; i++) {
        temp_real = (res_real * obter_parte_real(num)) - (res_imag * obter_parte_imaginaria(num));
        res_imag = (res_real * obter_parte_imaginaria(num)) + (res_imag * obter_parte_real(num));
        res_real = temp_real;
    }

    if (expoente < 0) {
        float denominador = (res_real * res_real) + (res_imag * res_imag);
        temp_real = res_real / denominador;
        res_imag = -res_imag / denominador;
        res_real = temp_real;
    }

    NumeroComplexo *resultado = criar_numcomp(res_real, res_imag);
    
    return resultado;
}

void comparar_numeros(const NumeroComplexo *num1, const NumeroComplexo *num2){
    
    if(obter_parte_real(num1) == obter_parte_real(num2) && obter_parte_imaginaria(num1) == obter_parte_imaginaria(num2)) {
        printf("Os numeros complexos sao exatamente iguais!\n");
    } 
    else {
        printf("Os numeros complexos sao diferentes!\n");
    }
}

NumeroComplexo* obter_conjugado(const NumeroComplexo *num){
    float conj_real = obter_parte_real(num);
    float conj_imaginaria = -obter_parte_imaginaria(num);

    NumeroComplexo *resultado = criar_numcomp(conj_real, conj_imaginaria);
    
    return resultado;
}