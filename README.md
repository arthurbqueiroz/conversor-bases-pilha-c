# Conversor de Bases com Pilha Estática em C

Este projeto foi feito para a disciplina de **Estrutura de Dados 1 (Ciência da Computação - PUC Goiás)**. A ideia é converter números decimais para binário, hexadecimal e octal usando o conceito de Pilha.

## Como funciona
O programa recebe um número decimal e, através de divisões sucessivas, armazena os restos na pilha. Como o binário e o hexa precisam ser lidos de trás para frente, a pilha é a estrutura perfeita pra isso (LIFO - Last In, First Out).


## Estrutura dos arquivos
* **pilhaEstatica.h / .c**: Implementação da estrutura (push, pop, inicialização).
* **solucoesPilha.h / .c**: Lógica das divisões sucessivas e conversões.
* **main.c**: Interface para interagir com o programa.

## Observação importante
Nesta versão, os resultados são impressos no console durante o desempilhamento.

> **Ponto de melhoria:** Meu professor de ED1 comentou sobre a importância de, em vez de apenas imprimir, armazenar o resultado em uma variável ou string para que o dado possa ser manipulado pelo sistema futuramente. Já estou estudando como implementar essa mudança na próxima versão.

## Como rodar
No terminal com GCC: gcc main.c solucoesPilha.c pilhaEstatica.c -o conversao

---
**Arthur Barros de Queiroz** [Meu LinkedIn](www.linkedin.com/in/arthurbarrosdequeiroz)
