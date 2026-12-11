#include <stdio.h>
#include <stdlib.h>
#include <string.h>

    struct aluno{
        char nome[101];
        char mencao[3];
        int prioridade;
    };

    typedef struct aluno aluno;

    //prototipacao de funcoes
    
    int comparacao(const void* x, const void* y){
        aluno *a = (aluno *)x;
        aluno *b = (aluno *)y;

        if(a->prioridade > b->prioridade)
            return -1;

        else if(a->prioridade < b->prioridade)
            return 1;

        return strcmp(a->nome, b->nome);
    }
    

    int main(){
        
        int n;

        scanf("%d", &n);

        aluno *vetor;
        vetor = (aluno *) malloc(n * sizeof(aluno));

        int i;

        for(i = 0; i < n; i++){ // preenchendo as informacoes dos N alunos
            scanf("%s %[^\n]", vetor[i].mencao, vetor[i].nome);   
                
                if(strcmp(vetor[i].mencao, "SS") == 0){ // atribuindo um valor a string, para ser mais facil ordenacao
                    vetor[i].prioridade = 10;                
                }
                else if(strcmp(vetor[i].mencao, "MS") == 0){
                    vetor[i].prioridade = 9;                
                }
                else if(strcmp(vetor[i].mencao, "MM") == 0){
                    vetor[i].prioridade = 7;                
                }
                else if(strcmp(vetor[i].mencao, "MI") == 0){
                    vetor[i].prioridade = 5;                
                }
                else if(strcmp(vetor[i].mencao, "II") == 0){
                    vetor[i].prioridade = 3;                
                }
                else if(strcmp(vetor[i].mencao, "SR") == 0){
                    vetor[i].prioridade = 0;                
                }          
        }

        qsort(vetor, n, sizeof(aluno), comparacao);

        for(i = 0; i < n; i++){ // preenchendo as informacoes dos N alunos
            printf("%s %s\n", vetor[i].mencao, vetor[i].nome); 
        }

        free(vetor);
    }
