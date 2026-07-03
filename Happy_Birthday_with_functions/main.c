#include <stdio.h>
#include <stdbool.h>
#include <string.h>
void Happy_Birthday(char name[],int age){
    printf("Happy birthday to you!\n");
    printf("Happy birthday to you!\n");
    printf("Happy birthday dear %s\n",name);
    printf("Happy birthday to you!\n");
    printf("You are %d years old\n\n",age);
}
int main(){
    int age;
    char name[50];
    printf("Please enter your name: ");
    fgets(name,sizeof(name),stdin);
    name[strlen(name) -1 ] = '\0';
    printf("Please enter your age: ");
    scanf("%d",&age);
    Happy_Birthday(name,age);
    Happy_Birthday(name,age);
    Happy_Birthday(name,age);
    return 0;
}
