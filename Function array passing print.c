#include<stdio.h>

void karim(int x[])
{
    int i;
    for(i=0; i<10; i++)
    {
        printf("Now Your Print ready = %d\n",x[i]);
    }
}



int main()
{

    int razaul[] = {10,20, 30, 40, 50, 60,70, 80, 90, 100};
    karim(razaul);
    return 0;
}
