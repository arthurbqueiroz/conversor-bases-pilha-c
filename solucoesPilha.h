#include<stdio.h>
#include<stdlib.h>
#include "pilhaEstatica.h"

/**********************************************************
 * Funções do Conversor de Base
 **********************************************************/

/*=========================================================
    Função que converte um número decimal para outra base
    Parametros: 
    1 - numero - o número inteiro decimal a ser convertido
    2 - base - a base de destino (2, 8 ou 16)
    3 - pilha - ponteiro para a struct da pilha já criada
  =========================================================*/
void converterBase(int numero, int base, TPilha * const pilha);

/*=========================================================
    Função que exibe o resultado da conversão
    Utiliza uma string de mapeamento para converter restos
    em caracteres (0-9, A-F).
    Parametros: 
    1 - pilha - ponteiro para a struct da pilha com os restos
    2 - base - a base utilizada para exibição
  =========================================================*/
void exibirResultado(TPilha * const pilha, int base);
