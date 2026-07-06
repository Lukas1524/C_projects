#include <stdio.h>
#include <string.h>
int main(){
    printf("Welcome to the temperature converter\n");
    printf("C. Celsius to Fahrenheit\n");
    printf("F. Fahrenheit to Celsius\n");
    printf("Enter your choice: ");
    char choice;
    choice = getchar();
    if (choice == 'C'){
        float celsius;
        printf("Please enter the celsius: ");
        scanf("%f",&celsius);
        float fahrenheit = (celsius * 1.8) + 32;
        printf("%.2f celsius is %.2f fahrenheit",celsius,fahrenheit);
    } else if (choice == 'F'){
        float fahrenheit;
        printf("Please enter the fahrenheit: ");
        scanf("%f",&fahrenheit);
        float celsius = (fahrenheit - 32) / 1.8;
        printf("%.2f fahrenheit is %.2f celsius",fahrenheit,celsius);
    } else {
        printf("You entered an invalid choice,please try again later");
    }
    
}