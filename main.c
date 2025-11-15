#include <stdio.h>
#include <stdlib.h>
#include <time.h>




int createNumber(int difficultyLevel){
    srand(time(NULL));

    int number;

    if(difficultyLevel < 20){
        number = rand() % 10;
    }else if(difficultyLevel > 20 && difficultyLevel < 50){
        number = rand() % 20;
    }else if(difficultyLevel > 50 && difficultyLevel < 70){
        number = rand() % 50;
    }else if(difficultyLevel > 70 && difficultyLevel < 100){
        number = rand() % 100;
    }
    
    return number;
}

void startGame(char *userName){
    printf("\nWelcome to the Game, %s!", userName);
    printf("\nPlease enter difficulty level for the game (1 to 100): ");
    int difficulty;
    scanf("%d", &difficulty);
    
    int userGuess, computerNumber = createNumber(difficulty);
    printf("\n\nGuess the number the computer selected for you!\n");
    
    for(int i = 0; i < 3; i++) {

        printf("\nPlease enter your guess: ");
        scanf("%d", &userGuess);

        if(userGuess > computerNumber){
            printf("Your guess is higher than the computer's number!\nYour number: %d", userGuess);
        }else if(userGuess < computerNumber){
            printf("Your guess is lower than the computer's number!\nYour number: %d", userGuess);
        }else if(userGuess == computerNumber){
            printf("Congratulations! You guessed correctly!\nYour number: %d", userGuess);
            break;
        }
        
        if(i == 2) {
            printf("\nSorry, you couldn't guess the number.");
        }
    }
    printf("\nThe computer's number was: %d", computerNumber);
}

void main(){
    char userName[20];
    printf("\nPlease enter your username: ");
    scanf("%19s", userName);
    
    while (1) {
        startGame(userName); 
        printf("\nDo you want to play again? (1 for Yes / 0 for No): ");
        int playAgain;

        scanf("%d", &playAgain);
        if(playAgain == 0){
            printf("See you later!!");
            break;
        }
    }
    
}