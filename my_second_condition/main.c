#include <stdio.h>


int main(){
    int age = 0;
    int min_age = 18;
    printf("Please enter your age: ");
    scanf("%d",&age);
    if (age >= min_age){
        printf("You are old enough to vote!\n");
    } else{
        printf("You are not old enough to vote.\n");
    }
    return 0;
}
