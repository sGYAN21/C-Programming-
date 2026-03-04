#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include<conio.h>
int main()
{
    int number, guess, nguess=1;
    srand(time(0));

    number = rand()%100 + 1;
   

    do{
        printf("Guess the number between 1 to 100\n");
        scanf("%d", &guess);
        if(guess>number){
            printf("Lower number please\n");
    }
        else if(guess<number){
            printf("Higher number please\n");
        }
        else{
            printf("Your guessed number in %d", nguess);
        }
        nguess++;
    }
    while (guess!=number);
    getch();
    return 0;
}