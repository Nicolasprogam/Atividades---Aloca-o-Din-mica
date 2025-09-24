#include <stdio.h>
#include <stdlib.h>
int main() {
    int tamanho, *v, i;
    /*Declaração das variáveis */

    
    printf("digite o tamanho do vetor: ");
    scanf("%d", &tamanho);
/*pedido ao usuário do tamanho do vetor*/
    
    v = (int *) malloc(tamanho * sizeof(int));
    /*alocação de espaço na memória*/

if (v == NULL) {
        printf("Erro de alocacao de memoria\n");
        return 1; 
    }
/*verificação da alocação*/
   
    printf("Digite os %d valores:\n", tamanho);


for (i = 0; i < tamanho; i++) {
        printf("Valor da posicao %d: ", i + 1);
        scanf("%d", &v[i]);
        /* leitura e armazenamento dos valores */
    }

    
for (i = 0; i < tamanho; i++) {
        printf("Numeros digitados %d\n", v[i]);
    }
    /*exibição dos valores na tela*/
    
    
    free(v);
    /*liberação da memória alocada.*/

    return 0; 
}