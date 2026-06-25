#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

int main() {
    // Write C code here
    srand(time(NULL));
    bool guessed = false;
    int random_number = rand() % 101;
    if (random_number == 0){
        random_number = rand() % 101;
    }
    while (guessed == false){
        int guess_input;
        printf("Please enter a number: ");
        scanf("%d",&guess_input);
        if (random_number == guess_input){
            printf("correct");
            guessed = true;
        } else if (random_number < guess_input){
            printf("The number is smaller than your guess.\n");
        }else{
            printf("The number is bigger than your guess.\n");
        }
    }
    return 0;
}

