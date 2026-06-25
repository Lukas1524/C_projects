#include <stdio.h>

int main(){
    int x = 10;
    int y = 2;
    
    int z = y + x;
    printf("This is the result when you add x and y:%d\n",z);

    z = x - y;
    printf("This is the result when you subtract y from x:%d\n",z);

    z = x * y;
    printf("This is the result when you multiply x and y:%d\n",z);

    z = x / y;
    printf("This is the result when you divide x by y:%d\n",z);

    z ++;
    printf("This is the result when you increase z by 1:%d\n",z);

    z --;
    printf("This is the result when you decrease z by 1:%d\n",z);

    return 0;
}