
# JOGO ULTRA MEGA INCRÍVEL EM C!

Aqui você encontrará tudo sobre o jogo, desde suas regras mais básicas até como rodá-lo em seu computador.
Jogo foi desenvolvido no CodeBlocks na linguagem C, e compilado e rodado no Windows Subsystem for Linux (WSL).

---

## Objetivo 

O jogador spawna em um labirinto, com muros bloqueando a passagem do player e elementos coletáveis que podem __ajudar ou atrapalhar.__ O objetivo principal do jogo é chegar na saída. Mas para isso, o jogador deve coletar uma quantidade mínima de cristais (moedas), se não ele será impedido de chegar à saída. Além disso, o jogador deve-se atentar a sua energia, que diminui a cada passo dado. Se a energia chegar a zero, o jogador perde. **O jogador só vence quando chegar na saída tendo coletado a quantidade mínima de cristais e ainda tendo energia disponível.** 

Simples, não é mesmo?

O jogo contém uma tela de Menu, em que o jogador seleciona a dificuldade desejada:
* Fácil: 40 Energia e um mínimo de 3 cristais para serem coletados
* Médio: 35 Energia e um mínimo de 3 cristais para serem coletados
* Difícil: 25 Energia e um mínimo de 4 cristais para serem coletados

Claro, a cada dificuldade o mapa muda, tendo mais ou menos muros dependendo de que mapa for escolhido.

## Pré-requisitos

Para compilar e executar o jogo, é necessário ter:

* GCC (compilador C)
* Biblioteca raylib instalada
* WSL com ambiente Linux configurado
* Terminal com acesso ao compilador e às bibliotecas necessárias


## Como Jogar
Antes de saber como mexer o player e outras regras de movimentação, é preciso saber como rodar esse jogo. 

Você deve baixar esse repositório, basta entrar no repositório, ir em "<> Code" e baixar um arquivo .zip. Depois de fazer o dowload, extraia o arquivo para sua área de trabalho. Easy Peasy Lemon Squeazy. 

Mas e agora? Como se joga? Para isso, abra o seu terminal e vá até o caminho em que o arquivo zip foi extraído, usando o código: 

`
cd [caminho da pasta]/...
`

Após isso, cole no CMD com WSL o código abaixo (no mesmo caminho da pasta):

```
gcc -std=c11 -Wall -Wextra -o jogo src/main.c src/jogador.c src/mapa.c src/eventos.c -lraylib -lGL -lm -lpthread -ldl -lrt -lX11

./jogo
```

BOOM! Caso não tenha dado nenhum erro, o jogo está pronto para ser jogado!!

Imagem do Menu:

<img width="606" height="434" alt="image" src="https://github.com/user-attachments/assets/ec4bdea6-7b8a-4f23-8e9c-a1ce65fa58c5" />

---

Para selecionar os mapas, basta o usuário digitar "1", "2" ou "3". 1 sendo Fácil, 2 sendo Médio e 3 sendo Difícil.

Usando o mapa 2 como exemplo, ao digitar "2", essa tela abre:

<img width="508" height="371" alt="image" src="https://github.com/user-attachments/assets/c8748bb7-0b38-471d-bb89-dac448b59fa1" />

A interface é bem simples e intuitiva. Para andar basta digitar o famoso "W A S D" ou até mesmo as setas. Se o jogador chega na saída ou perde, ele poderá jogar novamente digitando "R", mas para sair basta digitar "Q" ou somente "Esc". O jogador também pode desistir no meio do jogo, digitando "Q". 

## Elementos do Mapa

O labirinto é formado por diferentes símbolos, cada um representando um elemento do jogo:

* `P`: posição inicial do jogador.
* `S`: saída do labirinto.
* `#`: parede, que bloqueia a passagem.
* `.`: espaço livre para movimentação.
* `C`: cristal, aumenta a quantidade de cristais coletados.
* `R`: recuperação de energia, adiciona 5 pontos.
* `A`: armadilha, reduz 3 pontos de energia.
* `E`: evento especial, adiciona 1 cristal e 2 pontos de energia.

---

## Organização do Projeto

O projeto está dividido nos seguintes arquivos:

* `main.c`: controla o fluxo principal do jogo, incluindo menu, execução e reinício.
* `mapa.c`: realiza a leitura, validação e desenho dos mapas.
* `jogador.c`: controla a movimentação do jogador.
* `eventos.c`: processa cristais, armadilhas, recuperação de energia e condições de término.
* `jogo.h`: contém as definições e os protótipos utilizados pelos arquivos do projeto.
* `mapas/`: contém os arquivos `.txt` com os três mapas disponíveis.


    
