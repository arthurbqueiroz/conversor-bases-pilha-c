#include <stdio.h>
#include "solucoesPilha.h"

/*=========================================================
    Função que converte um número decimal para outra base
    Parametros: 
    1 - numero - o número inteiro decimal a ser convertido
    2 - base - a base de destino (2, 8 ou 16)
    3 - pilha - ponteiro para a struct da pilha já criada
  =========================================================*/
void converterBase(int numero, int base, TPilha * const pilha) {
    if (numero == 0) {
        empilhar(0, pilha);
        return;
    }

    while (numero > 0) {
        int resto = numero % base;
        empilhar(resto, pilha);
        numero = numero / base;
    }
}

/*=========================================================
    Função que exibe o resultado da conversão
    Parametros: 
    1 - pilha - ponteiro para a struct da pilha
    2 - base - a base utilizada para exibição
  =========================================================*/
void exibirResultado(TPilha * const pilha, int base) {
    int valor;
    char digitos[] = "0123456789ABCDEF"; 
    
    printf("\nResultado na base %d: ", base);
    
    while (!pilhaEstaVazia(pilha)) {
        valor = acessar(pilha); 
        desempilhar(pilha); 
        printf("%c", digitos[valor]); 
    }
    printf("\n\n");
}