#include<stdio.h>

function(int r, int y)
{
    return r + y;

}

int main()
{
    printf("Sum of number = %d\n", function(10,10));
    printf("Sum of number = %d\n", function(20,10));
    printf("Sum of number = %d\n", function(30,10));
    printf("Sum of number = %d\n", function(40,10));
    printf("Sum of number = %d\n", function(50,10));
    printf("Sum of number = %d\n", function(60,10));


    return 0;
}
