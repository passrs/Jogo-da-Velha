#include "funcoes.h"
#include <stdio.h>

static char tabuleiro[3][3]; //tabuleiro do jogo
static char token[2] = {'X', 'O'}; //tokens dos jogadores
static int vez = 0; //variavel que armazena  a vez de cada jogador

void cria_tabuleiro(){ //cria o tabuleiro atribuindo um '.' como espacos vazios
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            tabuleiro[i][j] = '.';
        }   
    }
}
void mostra_tabuleiro(){ //printa o tabuleiro formatado bonitinho
    puts("-----------\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if (j < 2){
                printf(" %c |", tabuleiro[i][j]);
            } else{
                printf(" %c \n", tabuleiro[i][j]);
                puts("-----------\n");
            }
        }   
    }
}
int verifica_jogada(int linha, int coluna){ //verifica a se a jogada eh possivel
    if ((linha > 3 || linha < 0) || (coluna > 3 || coluna < 0)){
        return 0;
    }
    if (tabuleiro[linha-1][coluna-1] == '.'){ //converte a jogada do jogador -1 para digitar de 1 a 3
        return 1;
    }
    return 0;
}
void faz_jogada(int linha, int coluna){ //faz a jogada do jogador
    tabuleiro[linha][coluna] = token[vez%2]; // vez%2 alterna a vez dos jogadores
    vez += 1;
}
int verifica_vencedor(){ //verifica quem venceu
    //OBS: a variavel 'vez' precisa voltar a ser 0 
    //para nao ter problemas de partidas que acabam antes das 9 jogadas possiveis 
    
    //vitoria por colunas
    for (int j=0; j<3; j++){
        if (tabuleiro[0][j] == tabuleiro[1][j] && tabuleiro[1][j] == tabuleiro[2][j] && tabuleiro[2][j] != '.'){
            vez = 0;
            return 1;
        }
    }
    //vitoria por linhas
    for (int i=0; i<3; i++){
        if (tabuleiro[i][0] == tabuleiro[i][1] && tabuleiro[i][1] == tabuleiro[i][2] && tabuleiro[i][2] != '.'){
            vez = 0;
            return 1;
        }
    }
    //vitoria diagonal principal
    if (tabuleiro[0][0] == tabuleiro[1][1] && tabuleiro[1][1] == tabuleiro[2][2] && tabuleiro[2][2] != '.'){
        vez = 0;
        return 1;
    }
    //vitoria diagonal secundaria
    if (tabuleiro[0][2] == tabuleiro[1][1] && tabuleiro[1][1] == tabuleiro[2][0] && tabuleiro[2][0] != '.'){
        vez = 0;
        return 1;
    }
    //velha
    if(vez % 9 == 0){
        vez = 0;
        return 2;
    }
    return 0;
}
char get_token(int linha, int coluna){ //apenas para sinalizar quem venceu, retorna o token do jogador
    return tabuleiro[linha][coluna];
}
