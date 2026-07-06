#include <stdio.h>
int main(){
    float first_num = 0;
    char sign;
    float second_num = 0;
    float result = 0.0f;
    printf("Please enter the first number: ");
    scanf("%f",&first_num);
    printf("Please enter the sign: ");
    scanf(" %c",&sign);
    printf("Please enter the second number: ");
    scanf("%f",&second_num);
    switch (sign){
        case '/':
            if (second_num == 0){
                printf("You can not divide by 0");
                break;
            } else {
                result = first_num / second_num;
            printf("The result is %.2f",result);
            break;
            }
        case '*':
            result = first_num * second_num;
            printf("The result is %.2f",result);
            break;
        case '-':
            result = first_num - second_num;
            printf("The result is %.2f",result);
            break;
        case '+':
            result = first_num + second_num;
            printf("The result is %.2f",result);
            break;
        default:
            printf("You entered invalid sign.Please rerun the code and try it again.");
    }
    /*if (sign == '/'){
        float result = first_num / second_num;
        printf("The result is %.2f",result);
    } else if (sign == '*'){
        float result = first_num * second_num;
        printf("The result is %.2f",result);
    }else if (sign == '+'){
        float result = first_num + second_num;
        printf("The result is %.2f",result);
    }else if (sign == '-'){
        float result = first_num - second_num;
        printf("The result is %.2f",result);
    }*/
    return 0;
}