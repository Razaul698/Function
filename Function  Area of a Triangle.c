#include<stdio.h>
double razaul(double b, double h)
{
    return 0.5*b*h;
}



int main()
{

    double base,hight;

    printf("Enter Base = ");
    scanf("%lf",&base);

    printf("Enter hight = ");
    scanf("%lf",&hight);

    double area = razaul(base,hight);
    printf("Traingle = %.2lf\n",area);

}
