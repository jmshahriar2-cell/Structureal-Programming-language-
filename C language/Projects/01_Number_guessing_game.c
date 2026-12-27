// The program generates a random number and asks the player to guess it.
// If the player's guess is greater than the actual number, the program should display:
// Lower number please
// Similarly, if the user's guess is smaller than the actual number, the program should display:
// Higher number please
// The game should continue until the player guesses the correct number.
// Once the correct number is guessed, the program should display the total number of guesses taken by
// the player.

// Hint
// Use a loop along with a random number
// generator to repeatedly compare the user's
// guess with the actual number.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Initialize random number generator
    srand(time(0));

    // Generate random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;

    int guessed_number,no_of_guesses=0;

    // Print the random number
    printf("I have generated a random number between 1-100.Can you guess it?\n");
   

    do{
        printf("Guess the number: ");
        scanf("%d",&guessed_number);
        if(guessed_number>randomNumber){
            printf("Lower number please!\n");
        }
        else if(guessed_number<randomNumber){
            printf("Higher number please!\n");
        }
        else{printf("Congrats!!\n");}
        no_of_guesses++;
        
    }while(guessed_number!=randomNumber);

    printf("You guessed the number in %d guesses.",no_of_guesses);

    return 0;
}