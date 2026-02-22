#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand(time(0));
    int min = 1, max = 3;
    int randomnum = min + rand() % (max - min + 1);

    char player, computer;
    printf("Choose R for Rock, P for Paper, and S for Scissors : ");
    scanf("%c", &player);

    if (randomnum == 1) {
        computer = 'R';
    } else if (randomnum == 2) {
        computer = 'P';
    } else {
        computer = 'S';
    }

    printf("Computer chose: %c\n", computer);

    if (player == computer) {
        printf("It's a DRAW!!\n");
    } 
    else if ((player == 'R') && (computer == 'S') || 
             (player == 'P') && (computer == 'R') || 
             (player == 'S') && (computer == 'P')){
        printf("You WON!!\n");
    } 
    else if ((player == 'R') && (computer == 'P') || 
             (player == 'P') && (computer == 'S') || 
             (player == 'S') && (computer == 'R')){
        printf("You LOSE!!\n");
    } 
    else {
        printf("Invalid input!! Please enter R, P, or S\n");
    }

    return 0;
}
