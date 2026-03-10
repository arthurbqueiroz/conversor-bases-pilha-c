#include <stdio.h>
#include <stdlib.h>
#include "pilhaEstatica.h"
#include "solucoesPilha.h"

int main(void) {
    int numeroDecimal, baseEscolhida;
    int continuar = 1;
    TPilha pilhaConversao;

    
    criarPilha(35, &pilhaConversao);

    while (continuar) {
        
        printf("Digite um numero inteiro (decimal): ");
        scanf("%d", &numeroDecimal);

        printf("\nEscolha a base de conversao:\n");
        printf("[2]  - Binaria\n");
        printf("[8]  - Octal\n");
        printf("[16] - Hexadecimal\n");
        printf("Sua opcao: ");
        scanf("%d", &baseEscolhida);

        if (baseEscolhida == 2 || baseEscolhida == 8 || baseEscolhida == 16) {
            converterBase(numeroDecimal, baseEscolhida, &pilhaConversao);
            exibirResultado(&pilhaConversao, baseEscolhida);
            
        } else {
            printf("\nErro: Base invalida!\n");
        }

        printf("Deseja converter outro numero? (1-Sim / 0-Nao): ");
        scanf("%d", &continuar);
        printf("\n---------------------------------------\n");
    }

    liberarPilha(&pilhaConversao);
    printf("Programa finalizado com sucesso.\n");

    return 0;
}