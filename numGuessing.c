#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int guessNum;
    int playAgain;
    srand(time(0));
    do{ 
        int secretNumber=rand()%10+1;
        int attempts=0;
        int remainingAttempts=5;
        printf("\n===== NUMBER GUESSING GAME =====\n");

        do{
            printf("\n\nGuess a number between 1 to 10.\nYou have %d attempts.\nWanted to exit the game?(Enter 0)...",remainingAttempts);

            if(scanf("%d",&guessNum) != 1){
                printf("\nInvalid input! Please enter numbers only.");
                while(getchar() != '\n'); // Clear the input buffer
                continue; // Skip the rest of the loop and prompt again
            };
            if(guessNum < 0 || guessNum > 10){
                printf("\nPlease enter a number between 1 and 10.\n");
                continue;
            }

            attempts++;
            remainingAttempts--;

            if(guessNum==0){
                printf("\nYou exited...");
                exit(0);
            }
            if(guessNum==secretNumber){
                printf("\nWonderful! You won in %d attempts. The number is %d .",attempts,secretNumber);
                break;
            }
            else if(guessNum>secretNumber){
                printf("\nOOPs! you are too high. ");
            }
            else if(guessNum<secretNumber){
                printf("\nOOPs! you are too low. ");
            }
            
        }while(guessNum!=secretNumber && remainingAttempts>0);

        if(remainingAttempts==0 && guessNum != secretNumber){
            printf("\nGame Over! \nNumber of attempts exceeded.\nThe original number was %d. ",secretNumber);
        }

        printf("\nWanted to play again?(1/0)");
        scanf("%d",&playAgain);

    } while(playAgain==1);

    printf("\nThanks for playing!");
    return 0;
}

// gcc numGuessing.c -o numGuessing
// .\numGuessing.exe