#ifndef FUNCOES_H
#define FUNCOES_H

char get_token(int linha, int coluna); //retorna o token da posição inserida
int verifica_vencedor(); //booleano que verifica quem ganhou
int verifica_jogada(int linha, int coluna); //booleano que verifica a jogada
void faz_jogada(int linha, int coluna); //efetua a jogada 
void cria_tabuleiro(); //cria um tabuleiro vazio
void mostra_tabuleiro(); //printa o tabuleiro na tela


#endif

