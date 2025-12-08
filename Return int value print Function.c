#include<stdio.h>

function(int r)
{
    return 10 + r;

}

int main()
{
    printf("Sum of number = %d\n", function(10));
    printf("Sum of number = %d\n", function(20));
    printf("Sum of number = %d\n", function(30));
    printf("Sum of number = %d\n", function(40));
    printf("Sum of number = %d\n", function(50));
    printf("Sum of number = %d\n", function(60));


    return 0;
}
