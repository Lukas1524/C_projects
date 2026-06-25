#include <stdio.h>
#include <math.h>

int main(){
    float principal = 0.0;
    float interest_rate = 0.0;
    int years = 0;
    int compound_per_year = 0;
    printf("Please enter the principal amount: ");
    scanf("%f", &principal);

    printf("Please enter the interest rate: ");
    scanf("%f",&interest_rate);
    float interest_rate_decimal = interest_rate / 100;

    printf("Please enter the number of years: ");
    scanf("%d",&years);

    printf("Please enter the number of times interest is compounded per year: ");
    scanf("%d",&compound_per_year);

    float total_money = principal * pow((1+interest_rate_decimal/compound_per_year),compound_per_year *years);
    printf("Total money after %d years will be %.2f",years,total_money);
    return 0;
}