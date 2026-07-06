#include <stdio.h>
#include <stdbool.h>

int attack_with_magic(int dragon_lifes);
int attack_with_sword(int dragon_lifes);

int main(){
    int dragon_lifes = 100;
    int choice =  0;
    while (dragon_lifes > 1){
        printf("The dragon has %d lifes left\n",dragon_lifes);
        printf("There are a few possibilities of how to attack going to attack\n");
        printf("1.Use magic\n");
        printf("2.Use sword\n");
        printf("Choose how you are going to attack\n ");
        scanf(" %d",&choice);
        if (choice == 1){
            printf("You used magicn\n");
            dragon_lifes = attack_with_magic(dragon_lifes);
        } else if (choice == 2){
            printf("You used sword\n");
            dragon_lifes = attack_with_sword(dragon_lifes);
        } else if (choice == 3){
            printf("You healed yourself\n");
        } else {
            printf("You entered an invalid input\n");
        }
        printf("\n\n");


    }
    printf("You won against the dragon!");
}


int attack_with_magic(int dragon_lifes){
    return dragon_lifes - 30;
}

int attack_with_sword(int dragon_lifes){
    return dragon_lifes - 15;
}