#include <stdio.h>

void function1(int x[10])
{

    for(int i=0; i<10; i++)
    {
        printf("%d\n",x[i]);
    }

}

int main()
{

    int x[10] = {1,2,3,4,5,6,7,8,9,10};
    function1(x);
    return 0;


}
