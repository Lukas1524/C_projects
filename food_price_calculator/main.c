#include <stdio.h>
#include <string.h>
int main(){
    char food[20];
    printf("Please enter the food: ");
    fgets(food,sizeof(food),stdin);

    float price;
    printf("Please enter the price of the food: ");
    scanf("%f",&price);

    int quantity;
    
    food[strcspn(food, "\n")] = '\0';
    printf("Please enter the quantity of %s ",food);
    scanf("%d",&quantity);
    
    float total_price = price * quantity;
    printf("The total price for your %d %ss is %.2f $",quantity,food,total_price);
    return 0;
}