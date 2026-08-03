#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int secreto, chute, tentativas = 0;
    
    // Gera um número aleatório entre 1 e 100
    srand(time(NULL));
    secreto = rand() % 100 + 1;
    
    printf("=== JOGO DA ADIVINHACAO ===\n");
    printf("Tente adivinhar um numero entre 1 e 100.\n\n");
    
    do {
        printf("Digite seu chute: ");
        scanf("%d", &chute);
        tentativas++;
        
        if (chute > secreto) {
            printf("Muito alto! Tente um numero menor.\n\n");
        } else if (chute < secreto) {
            printf("Muito baixo! Tente um numero maior.\n\n");
        } else {
            printf("\nParabens! Voce acertou em %d tentativas!\n", tentativas);
        }
        
    } while (chute != secreto);
    
    return 0;
}