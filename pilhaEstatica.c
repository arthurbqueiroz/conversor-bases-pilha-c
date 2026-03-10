#include<stdio.h>
#include<stdlib.h>
#include "pilhaEstatica.h"

/**********************************************************
 * Funções da Pilha em Vetor
 **********************************************************/

/*=========================================================
    Função que cria e inicializa a pilha usando vetor
    Parametros: 
    1 - tamanho - quantidade de elementos que a pilha comporta
    2 - pilha - ponteiro para a struct com os dados da pilha
  =========================================================*/
void criarPilha(int tamanho, TPilha *const pilha){
  pilha->array= malloc(tamanho*sizeof(int));
  pilha->tamanho = tamanho;
  pilha->topo= -1;
}

/*=========================================================
    Função que verifica se a pilha esta vazia
    Parametros:    
        1 - pilha - ponteiro para a struct com os dados da pilha
    Retorno: 1 - pilha esta vazia - 0 tem elementos não esta vazia
  =========================================================*/
int pilhaEstaVazia(TPilha const * const pilha){
  if(pilha->topo == -1) return 1;
  return 0;
}

/*=========================================================
    Função para mostrar os dados da pilha
    Parametros:
        1 - pilha - ponteiro para a struct com os dados da pilha
  =========================================================*/
void dadosDaPilha(TPilha const * const pilha){
  printf("\n\n***********************\n");
  printf("  DADOS DA PILHA  \n");
  printf("Tamanho: %d\n",pilha->tamanho);
  printf("Topo: %d\n",pilha->topo);
  printf("Array da Pilha: %p\n", pilha->array);
  printf("Pilha: {");
  if(pilhaEstaVazia(pilha)) printf(" }");
  else{
    int *pa = pilha->array;
    for(int i=0; i<=pilha->topo; i++){
      printf(" %d ", *pa);
      pa++;
    }
    printf(" }");
  }
  printf("\n***********************\n\n");
}

/*=========================================================
    Função que libera o espaco de memória usado pela pilha 
    Parametros:
    1 - pilha - ponteiro para a struct com os dados da pilha
  =========================================================*/
void liberarPilha(TPilha * const pilha){
  free (pilha->array);
  pilha->tamanho=0;
  pilha->topo=-1;
  pilha->array=NULL;
}

/*=========================================================
    Função que verifica se a pilha esta cheia  
    Parametros:  
        1 - pilha - ponteiro para a struct com os dados da pilha
    Retorno: 1 - pilha esta cheia - 0 não esta cheia
  =========================================================*/
int pilhaEstaCheia(TPilha const * const pilha){
  if(pilha->topo == pilha->tamanho - 1) return 1;
  return 0;
}

/*=========================================================
    Função para acessar elemento do topo da pilha   
    Parametros: 
        1 - pilha - ponteiro para a struct com os dados da pilha
    Retorno: -1 pilha esta vazia  - valor: elemento do topo da pilha
  =========================================================*/
int acessar(TPilha const * const pilha){
  if(pilhaEstaVazia(pilha)){
    printf("A pilha está vazia.\n");
    return -1;
  }
  return pilha->array[pilha->topo];
}

/*=========================================================
    Função para incluir um elemento no topo da pilha
    Parametros:
        1 - pilha - ponteiro para a struct com os dados da pilha
  =========================================================*/
void empilhar(int elemento, TPilha * const pilha){
  // 1- verificar pilha esta cheia
  //2 - topo++
  //3- array[topo] = elemento
  if(pilhaEstaCheia(pilha)){
    printf("Pilha está cheia.\n");
    return;
  }
  else{
    pilha->topo = pilha->topo + 1;
    pilha->array[pilha->topo] = elemento;
  }
}

/*=========================================================
    Função para retirar um elemento no topo da pilha
    Parametros:
        1 - pilha - ponteiro para a struct com os dados da pilha
  =========================================================*/
void desempilhar(TPilha * const pilha){
  if(pilhaEstaVazia(pilha)){
    return;
  }
  pilha->topo--;
}

