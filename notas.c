#include <stdio.h>

int main(){

float notas1b [2][2];
float notas2b [2][2];
float media [2][2];
float soma [2][2];

// Notas 1 Bimestre

notas1b [0][0] = 6.5;
notas1b [0][1] = 7.5;
notas1b [1][0] = 9.5;
notas1b [1][1] = 4.5;

// Notas 2 Bimestre

notas2b [0][0] = 7.0;
notas2b [0][1] = 4.0;
notas2b [1][0] = 9.5;
notas2b [1][1] = 6.5;

// Soma das Notas

soma [0][0] = notas1b [0][0] + notas2b [0][0];
soma [0][1] = notas1b [0][1] + notas2b [0][1];
soma [1][0] = notas1b [1][0] + notas2b [1][0];
soma [1][1] = notas1b [1][1] + notas2b [1][1];

// Média das Notas

media [0][0] = soma [0][0] / 2;
media [0][1] = soma [0][1] / 2;
media [1][0] = soma [1][0] / 2;
media [1][1] = soma [1][1] / 2;

printf("-----------Notas 1º Bimestre----------\n");
printf("Nota 1: %.1f\n", notas1b[0][0]);
printf("-----------------------------\n");
printf("Nota 2: %.1f\n", notas1b[0][1]);
printf("-----------------------------\n");
printf("Nota 3: %.1f\n", notas1b[1][0]);
printf("-----------------------------\n");
printf("Nota 4: %.1f\n", notas1b[1][1]);
printf("-----------------------------\n");

printf("-----------Notas 2º Bimestre----------\n");
printf("Nota 1: %.1f\n", notas2b[0][0]);
printf("-----------------------------\n");
printf("Nota 2: %.1f\n", notas2b[0][1]);
printf("-----------------------------\n");
printf("Nota 3: %.1f\n", notas2b[1][0]);
printf("-----------------------------\n");
printf("Nota 4: %.1f\n", notas2b[1][1]);
printf("-----------------------------\n");

// Soma

printf("A soma das Notas É: %.2f\n", soma[0][0]);
printf("A soma das Notas É: %.2f\n", soma[0][1]);
printf("A soma das Notas É: %.2f\n", soma[1][0]);
printf("A soma das Notas É: %.2f\n", soma[1][1]);

//Média

printf("-----------------------Media-----------------------------\n");
printf(" A media das Nota 1 é: %.2f\n", media[0][0]);
printf("---------------------------------------------------------\n");
printf(" A media das Nota 2 é: %.2f\n", media[0][1]);
printf("---------------------------------------------------------\n");
printf(" A media das Nota 3  é: %.2f\n", media[1][0]);
printf("---------------------------------------------------------\n");
printf(" A media das Nota 4 é: %.2f\n", media[1][1]);
printf("---------------------------------------------------------\n");



return 0;
}