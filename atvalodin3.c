#include <stdio.h>
#include <stdlib.h>

int main() {
 int tamanho, *v, i, par = 0, impar = 0;
    /*As variáveis para o tamanho do vetor, o vetor , a variável de controle e os contadores de pares e ímpares são inicializadas*/
    
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);
/*O tamanho desejado do vetor é solicitado ao usuário. / Pede-se ao usuário o tamanho do vetor. */
    
    v = (int *) malloc(tamanho * sizeof(int));
    /*Um espaço na memória é alocado para o vetor. / Alocação de espaço na memória para o vetor.r*/
    
if (v == NULL) {
        printf("Erro de alocacao de memoria\n");
        return 1; 
    }
/*Verifica-se se a alocação de memória foi bem-sucedida. / Confirmação do sucesso da alocação.*/
   
    
    
for (i = 0; i < tamanho; i++) {
        printf("Digite os valores do vetor: %d\n", tamanho , i + 1);
        scanf("%d", &vetor[i]);
    }
/*Os números fornecidos pelo usuário são lidos e guardados no vetor. / Leitura e armazenamento dos números do usuário no vetor.*/
   
for (i = 0; i < tamanho; i++) {
        
        if (vetor[i] % 2 == 0) {
            pares++;
        } else {
            impares++;
        }
        
    }
    /*Um loop for percorre o vetor para contar os números pares e ímpares. / O loop for itera sobre o vetor, contando pares e ímpares.*/
printf("Resultados: \n");
printf("Total: %d\n", tamanho);
printf("Numeros pares: %d\n", pares);
printf("Numeros impares: %d\n", impares);
    /*Mostra-se o total de números no vetor e as contagens de pares e ímpares. / Apresentação do total do vetor e das quantidades de pares e ímpares. */
    
    free(v);
   /*O espaço de memória alocado é liberado*/

    return 0; 
}