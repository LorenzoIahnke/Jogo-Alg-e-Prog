#include <stdio.h>
#include <string.h>
#include "raylib.h"
#include "jogo.h"
#include <locale.h>
#define TAM_CELULA 30
#define ALTURA_PAINEL 100

int esperarTecla(Jogo *j);
int selecionarMapa();

int main(){
    setlocale(LC_ALL, "Portuguese");
    Jogo jogo;
    int comando, resultado, jogarDenovo;
    int dificuldade;

    do{
        dificuldade = selecionarMapa();

        if(dificuldade == 0){
            return 0;
        }

        const char *arquivoMapa;

        if(dificuldade == 1){
            arquivoMapa = "mapas/mapa1.txt";
        }
        else if(dificuldade == 2){
            arquivoMapa = "mapas/mapa2.txt";
        }
        else{
            arquivoMapa = "mapas/mapa3.txt";
        }

        if(!carregarMapa(arquivoMapa, &jogo)){
            return 1;
        }


        int largura = jogo.colunas * TAM_CELULA;
        if(largura < 500) largura = 500;
        int altura = jogo.linhas * TAM_CELULA + ALTURA_PAINEL;

        InitWindow(largura, altura, "Trabalho");
        SetTargetFPS(60);

        jogo.cristais = 0;
        jogo.turnos = 0;
        jogo.mensagem[0] = '\0';
        resultado = EM_ANDAMENTO;

        while(resultado == EM_ANDAMENTO && !WindowShouldClose()){
            comando = esperarTecla(&jogo);
            jogo.mensagem[0] = '\0';

            if(comando == KEY_Q){
                resultado = DESISTENCIA;
            }else if(movimentoValido(&jogo, comando)){
                moverJogador(&jogo.linhaJ, &jogo.colunaJ, comando);
                jogo.energia--;
                jogo.turnos++;
                processarCasa(&jogo);

                if(jogo.energia < 0){
                    jogo.energia = 0;
                }

                if(chegouNaSaida(&jogo)){
                    if(jogo.cristais >= jogo.minimoCristais){
                        resultado = VITORIA;
                    }else{
                        strcpy(jogo.mensagem, "Cristais insuficientes para sair!\n");
                    }
                }

                if(resultado == EM_ANDAMENTO && jogo.energia <= 0){
                    resultado = DERROTA;
                }
            }else{
                strcpy(jogo.mensagem, "Movimento inválido!!\n");
            }
        }

        if(resultado == EM_ANDAMENTO && WindowShouldClose()){
            resultado = DESISTENCIA;
        }

        jogarDenovo = mostrarFimDeJogo(&jogo, resultado);

        CloseWindow();
    }while(jogarDenovo);

    return 0;
}

int selecionarMapa(){

    InitWindow(600, 400, "Selecione o Mapa");
    SetTargetFPS(60);

    int escolha = 0;

    while(!WindowShouldClose()){

        BeginDrawing();
        ClearBackground(LIGHTGRAY);

        DrawText("JOGUINHO LEGAL DE ALG E PROG!", 80, 50, 20, BLUE);
        DrawText("Selecione o Mapa", 120, 110, 18, GRAY);

        DrawText("[1] Mapa Facil", 150, 170, 18, GREEN);
        DrawText("[2] Mapa Normal", 150, 210, 18, YELLOW);
        DrawText("[3] Mapa Dificil", 150, 250, 18, RED);

        EndDrawing();

        if(IsKeyPressed(KEY_ONE)){
            escolha = 1;
            break;
        }
        else if(IsKeyPressed(KEY_TWO)){
            escolha = 2;
            break;
        }
        else if(IsKeyPressed(KEY_THREE)){
            escolha = 3;
            break;
        }
    }

    CloseWindow();

    return escolha;
}

