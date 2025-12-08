#include<stdio.h>
#include<math.h>


int main()
{

    double base,exp,result;

    printf("Enter Base = ");
    scanf("%lf",&base);

    printf("Enter exp = ");
    scanf("%lf",&exp);

result = pow(base,exp);
    printf("Traingle = %.2lf\n",result);

}
