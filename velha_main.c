#include <stdio.h>
#include "funcoes.h"

int main(){
    //variaveis dos inputs
    int res, linha, coluna;
    res = 1;
    //o jogo em si
    cria_tabuleiro();   
    while (res != 0){
        puts("=====================================");
        mostra_tabuleiro();
        puts("=====================================");
        puts("DIGITE SUA JOGADA [LINHA - COLUNA]: ");

        scanf(" %d %d", &linha, &coluna); //jogada

        if (verifica_jogada(linha, coluna)){ //verifica jogada
            faz_jogada(linha-1, coluna-1);
        } else{
            puts("JOGADA INVALIDA!!!");
            puts("=====================================");
            continue;
        }
       switch (verifica_vencedor()){ //verifica se houve vitoria
            case 1: //houve vitoria
                puts("=====================================");
                mostra_tabuleiro();
                puts("=====================================");
                printf("PARABENS JOGADOR '%c', VOCE GANHOU!!!\n", get_token(linha-1,coluna-1));
                puts("DESEJA CONTINUAR JOGANDO? [DIGITE '0' PARA SAIR OU '1' PARA JOGAR NOVAMENTE]: \n");
                scanf(" %d", &res);
                cria_tabuleiro();
                break;
            case 2: //houve velha
                puts("=====================================");
                mostra_tabuleiro();
                puts("=====================================");
                puts("DEU VELHA!!!\n");
                puts("DESEJA CONTINUAR JOGANDO? [DIGITE '0' PARA SAIR OU '1' PARA JOGAR NOVAMENTE]: \n");
                scanf(" %d", &res);
                cria_tabuleiro();
                break;
            default: //jogo ainda em andamento
                break;
       }
       if (res == 0){ //sai do jogo 
            break;
        }
    }   
    return 0;
}