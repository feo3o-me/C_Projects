#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

/*
Rock Paper Scissor (also known as Stone Paper Scissor) is a classic hand game played between two people. 
Each player simultaneously forms one of three shapes: Rock, Paper, or Scissors. 
The winner is determined based on simple rules that have made this game a timeless favorite:

    Rock vs Paper -> Paper wins (because paper can cover rock).
    Rock vs Scissors -> Rock wins (because rock can crush scissors).
    Paper vs Scissors -> Scissors wins (because scissors can cut paper).

In this Rock Paper Scissor project, users are asked to make a choice between these three options. 
The computer will also randomly choose one of the three shapes. Once both the user and the computer have made their choices, 
the result will be displayed, showing who won the round along with the choices of both players.
*/

int get_user_input() {
    int input;
    inicio:
    printf("Digite um número para escolher sua jogada:\n1 - Pedra\n2 - Papel\n3 - Tesoura\n");
    scanf("%d", &input);

    if (input == 1 || input == 2 || input == 3) return input;
    else goto inicio;
}

int get_cpu_input() {
    int cpu = rand() % 3 + 1;
}

void logic() {
    int user_input = get_user_input();
    int cpu_input = get_cpu_input();


    if (user_input == cpu_input) printf("EMPATE\n");
    else if (user_input == 1 && cpu_input == 2) printf("VOCÊ PERDEU!\n");
    else if (user_input == 2 && cpu_input == 3) printf("VOCÊ PERDEU!\n");
    else if (user_input == 3 && cpu_input == 1) printf("VOCÊ PERDEU!\n");
    else printf("Você ganhou!\n");
    printf("CPU: %d VOCÊ: %d", cpu_input, user_input);
}

void main(){
    setlocale(LC_ALL, "Portuguese");
    
    logic();
}