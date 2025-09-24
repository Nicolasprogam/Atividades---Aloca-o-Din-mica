#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* alocar(int t) {
    char *str = (char *) malloc((t + 1) * sizeof(char)); 
    if (str == NULL) {
        printf("Erro ao alocar memoria\n");
        exit(1); 
    }
    return str;
}


void remover(char *str) {
    char *ptrl = str;
    char *ptre = str;

while (*ptrl != '\0') {
        char c = *ptrl;
        if (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u' &&
            c != 'A' && c != 'E' && c != 'I' && c != 'O' && c != 'U') {
            
        *ptre = *ptrl;
         ptre++;
        }
        ptrl++;
    }
    *ptre = '\0'; 
}

int main() {
    int t;
    char *s;
/* é declaradas as variáveis*/
    printf("Digite o tamanho da string:");
    scanf("%d", &t);
    getchar(); 

    
s = alocar(t);

    printf("Digite o conteudo da string (com o maximo de %d caracteres):", t);
    fgets(s, t + 1, stdin);
s[strcspn(s, "\n")] = 0;
/*Solicitação do tamanho da string e uso de getchar() para limpar o buffer e evitar conflito com fgets.*/
    /*Alocação dinâmica de espaço na memória para char s (com +1 byte para \0) usando a função alocar, com verificação de sucesso.*/
    /* Leitura do conteúdo da string via fgets e uso de strcspn.*/
    removerVogais(s);
/*Chamada à função remover para eliminar as vogais (maiúsculas e minúsculas) usando dois ponteiros (leitura/escrita in loco), finalizando com \0.*/
/*Exibição da string resultante, sem as vogais.*/
    printf("String sem vogais:%s\n", s);

    
    free(s);
    /* Liberação da memória alocada.*/
    return 0;
}