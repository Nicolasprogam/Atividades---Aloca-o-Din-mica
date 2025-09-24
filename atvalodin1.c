#include <stdio.h>
#include <stdlib.h>

int main() {
   int *a, i, tamanho = 5; 
/*Declaração do array, variável de controle e seu tamanho*/
a = (int *) malloc(tamanho * sizeof(int));
/*Utilizando malloc, foi alocado espaço para um vetor de 5 inteiros.*/
/*Com a função malloc, foi alocado na memória um espaço para um vetor de 5 inteiros, utilizando sizeof para determinar o tamanho em bytes.*/
/*A memória alocada é verificada.*/
    if (a == NULL) {
        printf("Erro de alocacao de memoria\n");
    return 1;
    
    }
    /*Se pede ao usuário para digitar cinco números.*/
 for (i = 0; i < tamanho; i++) {
        printf("Digite 5 numeros (apenas inteiros):");
    scanf("%d", &a[i]);
    /*Os números lidos são exibidos.*/
    }
printf("\n Numeros que foram inseridos:\n");
    for (i = 0; i < tamanho; i++) {
       printf("Numero %d: %d\n", i+1, a[i]); 
        
    }
    /*A memória alocada é liberada com a função free.*/
    free(a);
    
    return 0;
}