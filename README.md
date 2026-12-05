
# JOGO ULTRA MEGA INCRÍVEL EM C!

Aqui você encontrará tudo sobre o jogo, desde suas regras mais básicas até como rodá-lo em seu computador.
Jogo foi desenvolvido no CodeBlocks na linguagem C, e compilado e rodado no Windows Subsystem for Linux (WSL).

### Integrantes
- Lorenzo Iahnke de Souza - Cartão: 00615626
- Henrique Pontes Guedes - Cartão: 00619694

---
## Divisão de Responsabilidades
- Lorenzo Iahnke de Souza: Escreveu todos os códigos em C do projeto, além do Relatório, do arquivo README.md e da apresentação
- Henrique Pontes Guedes: Ajudou em regras de negócios como a quantidade de energia recebida e o mínimo de cristais necessários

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

## Caminho De Vitória

Essa seção contém como passar do mapa com o mínimo de cristais

Mapa Utilizado: Normal (mapa2.txt) - Cristais mínimos: 3

Sequência de Movimentos:
- Clicar `S` ou `↓` 4x
- Coletar o primeiro cristal
- Clicar `D` ou `→` 3x
- Coletar o Evento Aleatório (+ 1 Cristal e +2 Energia)
- Clicar `D` ou `→` 1x
- Clicar `W` ou `↑` 4x
- Clicar `D` ou `→` 4x
- Coletar último cristal
- Clicar `D` ou `→` 5x
- Clicar `S` ou `↓` 4x
- Vencer o Jogo

Energia Inicial: 35

Energia Restante Ao Chegar Na Saída: 10

Cristais Coletados: 3

Resultado: Vitória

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

---

## Extensões e Limitações do Projeto

A feature principal que foi adicionada ao projeto original foi a inclusão de 3 mapas divididos em níveis de dificuldade (Fácil, Normal, Difícil), permitindo que o usuário escolha deliberadamente o nível desejado

A principal limitação foi a falta da função "int telaCabe()", devido a falta de conhecimento de como ela poderia ser desenvolvida

---

## Testes

| Teste | Resultado Esperado | Resultado Obtido |
| :--- | :---: | ---: |
| Carregar Mapa Válido | Mapa Carregado Corretamente | ✅ |
| Arquivo Inexistente | Identificar Erro de Abertura | ✅ |
| Linha Com Tamanho Incorreto | Rejeitar Mapa | ✅ |
| Símbolo Inválido | Rejeitar Mapa | ✅ |
| Dois Jogadores `P` | Rejeitar Mapa | ❌ ✅ |
| Movimento Contra Parede | Impedir Movimento | ✅ |
| Movimento Pra Fora Do Mapa | Impedir Movimento | ✅ |
| Coletar Cristal | Incrementar Cristais | ✅ |
| Recuperar Energia `R` | Adicionar 5 de Energia | ✅ |
| Cair Em Uma Armadilha `A` | Retirar 3 De Energia | ✅ |
| Consumir Evento | Não Permite Coleta Repetida | ✅ |
| Sair Sem Cristais Suficientes | Não Permite Vitória | ✅ |
| Vitória | Encerrar Com O Estado De Vitória | ✅ |
| Derrota | Encerrar Com O Estado De Derrota | ✅ |
| Desistência | Encerrar Partida | ✅ |
| Jogar Novamente | Restaurar O Estado Inicial | ✅ |
