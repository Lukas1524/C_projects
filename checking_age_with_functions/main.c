#include <stdio.h>
#include <stdbool.h>
bool check_age(int age){
    if (age < 18){
        return true;
    }else{
        return false;
    }
    
}
int main(){
    int age = 0;
    printf("Please enter the age");
    scanf("%d",&age);
    bool age_check = check_age(age);
    if (age_check){
        printf("You are not an adult");
    } else {
        printf("You are an adult");
    }

    return 0;
}