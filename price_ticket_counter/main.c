#include <stdio.h>
#include <stdbool.h>
#include <string.h>
int main(){
    float price = 10.00;
    int percentage_discount = 0;
    bool is_student = false;
    int discount_for_students = 10;
    bool is_senior = false;
    int discount_for_seniors = 20;
    char student_answer[10] = "";
    char senior_answer[10] = "";  
    printf("Are you a student say either yes or no.");
    scanf("%s",&student_answer);
    int student_state = strcmp(student_answer,"yes");
    printf("Are you a senior say either yes or no.");
    scanf("%s",&senior_answer);
    int senior_state = strcmp(senior_answer,"yes");
    if (student_answer == "yes"){
        is_student = true;
    }
    if (senior_answer == "yes"){
        is_senior = true;
    }
    if (student_state == 0){
        if (senior_state == 0){
            percentage_discount = percentage_discount + discount_for_seniors + discount_for_students;
            printf("You got a %d %% discount.\n",percentage_discount);
        } else{
            percentage_discount = percentage_discount + discount_for_students;
            printf("You got a %d %% discount.\n",percentage_discount);
        }
    } else {
        if (senior_state == 0){
            percentage_discount = percentage_discount + discount_for_seniors;
            printf("You got a %d %% discount.\n",percentage_discount);
        } else {
            printf("You got a %d %% discount.\n",percentage_discount);
        }
    }
    float final_price = price * (1.0-(percentage_discount/100.0));
    printf("The price for the tickets is %.2f $ ",final_price);

    return 0;
}