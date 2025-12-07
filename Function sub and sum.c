
#include<stdio.h>

void sum(int a,int b,int c)   // এখানে ; নেই
{
    printf("The Sum is = %d\n", a+b+c);
}
void sub(int a,int b)   // এখানে ; নেই
{
    printf("\nThe Substruction is = %d\n", a-b);
}

int main()
{
    sum(10,20,30);
    sum(10,5,30);
    sum(10,7,30);
    sum(10,20,9);

    sub(100,40);

    return 0;
}

