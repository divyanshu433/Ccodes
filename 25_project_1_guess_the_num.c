#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));
    int min = 1, max = 100;
    int randomnum = min + rand() % (max - min + 1);

    printf("Guess the number b/w %d to %d\n",min,max);
    int num;
    
    for(int i = 1; 1; i++){
        printf("Guess the number : ");
        scanf("%d",&num);

        if(num == randomnum){
            printf("CONGRATULATIONS you found it in %d guess(es)\n",i);
            break;
        }
        else{
            if (num<randomnum){
                printf("Too small\n");
            }
            else{
                printf("Too large\n");
            }
        }
    }
    return 0;
}
