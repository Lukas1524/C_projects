#include <stdio.h>
#include <string.h>

int main(){
    char adjective[30];
    printf("Please enter the adjective(description): ");
    fgets(adjective,sizeof(adjective),stdin);
    adjective[strlen(adjective) - 1] = '\0';

    char noun[30];
    printf("Please enter the noun(person or animal):");
    fgets(noun,sizeof(noun),stdin);
    noun[strlen(noun) - 1] = '\0';

    char adjective1[30];
    printf("Please enter the adjective: ");
    fgets(adjective1,sizeof(adjective1),stdin);
    adjective1[strlen(adjective1) - 1] = '\0';

    char verb[30];
    printf("Please enter the verb: ");
    fgets(verb,sizeof(verb),stdin);
    verb[strlen(verb) - 1] = '\0';
    
    char adjective2[30];
    printf("Please enter the adjective: ");
    fgets(adjective2,sizeof(adjective2),stdin);
    adjective2[strlen(adjective2) - 1] = '\0';
    puts("");

    printf("Made up story:\n");
    printf("Today I went to a %s zoo.\n",adjective);
    printf("In an exhibit,I saw %s. \n",noun);
    printf("%s was %s and %s.\n",noun,adjective,adjective1);
    printf("I was %s",adjective2);
    return 0;
}