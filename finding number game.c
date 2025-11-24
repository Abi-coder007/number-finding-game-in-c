#include <stdio.h>
int main() {
    int secret=7,guess;
    printf("simple number finding game form (1to10)\n");
    printf("enter a number from 1to 10:  ");
    scanf("%d",&guess);
    if(guess == secret)
        printf("you win");
    else
        printf("you loose");
    return 0;
}

/*
simple number finding game form (1to10)
enter a number from 1to 10:  7
you win
*/