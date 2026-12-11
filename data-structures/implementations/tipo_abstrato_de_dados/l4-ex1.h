#ifndef L4_EX1_H
#define L4_EX1_H

typedef struct numero_complexo NumeroComplexo; /*Se fizer dessa forma, eh necessario criar 
funcoes construtoras, ou seja uma funcao para criar e uma para destruir a struct, pois se nao fizer
o compilador nao vai conseguir informar o tamanho da struct no com sizeof(NumeroComplexo).
Pois ele so sabe que existe uma struct, mas nao o tamanho.*/

NumeroComplexo* criar_numcomp(float ParteReal, float ParteImaginaria);
void destruir_numcomp(NumeroComplexo* num);

//typedef struct numero_complexo{ /*Dessa forma eh possivel fazer sem ser necessario criar as funcoes construtoras*/
    //float parte_real;
    //float parte_imaginaria;
//}NumeroComplexo;

float obter_parte_real(const NumeroComplexo *num);
float obter_parte_imaginaria(const NumeroComplexo *num);
void definir_parte_real(NumeroComplexo *num, float valor);
void definir_parte_imaginaria(NumeroComplexo *num, float valor);

void imprimir_numero(NumeroComplexo *num);
NumeroComplexo* somar_numeros(const NumeroComplexo *num1, const NumeroComplexo *num2);
NumeroComplexo* multiplicar_numeros(const NumeroComplexo *num1, const NumeroComplexo *num2);
NumeroComplexo* subtrair_numeros(const NumeroComplexo *num1, const NumeroComplexo *num2);
NumeroComplexo* dividir_numeros(const NumeroComplexo *num1, const NumeroComplexo *num2);
NumeroComplexo* elevar_potencia(const NumeroComplexo *num, int expoente);
void comparar_numeros(const NumeroComplexo *num1, const NumeroComplexo *num2);
NumeroComplexo* obter_conjugado(const NumeroComplexo *num);

#endif