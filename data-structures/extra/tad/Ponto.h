//Arquivo Ponto.h
typedef struct ponto Ponto; // tipo incompleto, logo sera necessario usar um ponteiro para criar funcoes e etc, pois o compilador sabe qeu todo ponteiro tem ao minimo 8 bytes (na arquitetura 64 bits)

//Cria um novo ponto
Ponto* pto_cria(float x, float y);
//Libera um ponto
void pto_libera(Ponto* p);
//Acessa os valores "x" e "y" de um ponto
void pto_acessa(Ponto* p, float* x, float* y);
//Atribui os valores "x" e "y" a um ponto
void pto_atribui(Ponto* p, float x, float y);
//Calcula a distância entre dois pontos
float pto_distancia(Ponto* p1, Ponto* p2);
