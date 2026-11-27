#include <stdio.h>

//Exemplo

int main(){


    char mencoes [2][2]; // 3 caracteres, incluindo a quebra de linha

    mencoes [0] [0] == 'I';
    mencoes [0] [1] == 'R';
    mencoes [1] [0] == 'B';
    mencoes [1] [1] == 'MB';

    printf ("Menções: %C\n", mencoes [0][0]);
    printf ("Menções: %C\n", mencoes [0][1]);
    printf ("Menções: %C\n", mencoes [1][0]);
    printf ("Menções: %2C\n",mencoes [1][1]);



    return 0;
}