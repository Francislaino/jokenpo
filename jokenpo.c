#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int escolhaUsuario, escolhaComputador;
    srand(time(0));

    printf("Jogo de Jokenpo\n");
    printf("Escolha uma opcao:\n");
    printf("1 - Pedra\n");
    printf("2 - Papel\n");
    printf("3 - Tesoura\n");
    printf("Digite sua escolha: ");
    scanf("%d", &escolhaUsuario);
    escolhaComputador = rand() % 3 + 1;
    
    switch (escolhaUsuario)
    {
    case 1:
        printf("jogador: pedra x ");
        break;
    case 2:
        printf("jogador: papel x ");
        break;
    case 3:
        printf("jogador: tesoura x ");
    break;
    
    default:
        printf("Opcao invalida!\n");
        break;
           
    }
    switch (escolhaComputador)
    {
    case 1:
        printf("computador: pedra\n");
        break;
    case 2:
        printf("computador: papel\n");
        break;
    case 3:
        printf("computador: tesoura\n");
        break;

    }

    if (escolhaUsuario == escolhaComputador) {
        printf("Empate!\n");
    } else if ((escolhaUsuario == 1 && escolhaComputador == 3) ||
               (escolhaUsuario == 2 && escolhaComputador == 1) ||
               (escolhaUsuario == 3 && escolhaComputador == 2)) {
        printf("Voce venceu!\n");
    } else {
        printf("Computador venceu!\n");
    }
    
    
   
    


    return 0;
    
    
}