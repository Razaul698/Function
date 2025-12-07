
#include<stdio.h>

int square(int a)
{
    return a*a;
}


int main()
{

    int n1;
    printf("Enter Any Number = ");
    scanf("%d",&n1);

    int result = square(n1);
    printf("Squre Number is = %d\n",result);

    return 0;
}

