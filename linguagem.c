#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int numero_secreto, palpite, tentativas = 0;
    
    // Inicializa a semente do gerador de números aleatórios
    srand(time(NULL));
    numero_secreto = rand() % 100 + 1;
    
    printf("Adivinhe o numero (entre 1 e 100):\n");
    
    do {
        printf("Seu palpite: ");
        
        // Verifica se o usuário digitou um número válido
        if (scanf("%d", &palpite) != 1) {
            printf("Por favor, digite apenas numeros inteiros!\n");
            
            // Limpa o buffer do teclado para evitar loop infinito
            while (getchar() != '\n');
            continue;
        }
        
        tentativas++;
        
        if (palpite > numero_secreto) {
            printf("Muito alto! Tente um menor.\n");
        } else if (palpite < numero_secreto) {
            printf("Muito baixo! Tente um maior.\n");
        } else {
            printf("Parabens! Voce acertou em %d tentativas.\n", tentativas);
        }
    } while (palpite != numero_secreto);
    
    return 0;
}
