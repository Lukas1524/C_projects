#include <stdio.h>
int main(){
    int choice;
    printf("Welcome to the weight converter\n");
    printf("1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilograms\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    if (choice == 0){
        float kg;
        printf("Enter the kg: ");
        scanf("%f", &kg);
        float pounds = kg * 2.20462;
        printf("%.2f kilograms is equal to %.2f pounds\n", kg, pounds);

    } else if (choice == 2){
        float pounds;
        printf("Enter the pounds: ");
        scanf("%f", &pounds);
        float kg = pounds / 2.20462;
        printf("%.2f pounds equals to %.2f kilograms\n", pounds, kg);
    } else{
        printf("Sorry,you entered an invalid choice\n");
    }
    return 0;
}