#include <stdio.h>



int main(){
    int num = 0;
    int check = 0;
    printf("Enter a number: ");
    check = scanf("%d",&num);
    if (check == 1){
        if (num < 20){
        printf("The number is less than 20.\n");
    } else if (num < 200){
        printf("The number is getting a bit bigger.\n");
    } else{
        printf("The number is quite big.\n");
    }
} else{
    printf("You did not enter a valid number,please rerun the code and try it again.Remember,it must be a number not written by words");
}
    return 0;
}
