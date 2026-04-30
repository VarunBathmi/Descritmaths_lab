#include <stdio.h>
#include <math.h>
#include <conio.h>
#define EPSILON 0.0001
#define dead

double func(double x)
{
    return x * x * x - 3 * x - 5;
}
void bicestion(double a, double b)
{
    double c;
    if (func(a) * func(b) >= 0)
    {
        printf("you have not assumed right a and b\n");
        return;
    }
    c = a;
    while ((b - a) >= EPSILON)
    {
        c = (a + b) / 2;

        if (func(c) == 0.0)
        {
            break;
        }
        else if (func(c) * func(a) < 0)
        {
            b = c;
        }
        else
        {
            a = c;
        }
    }
    printf("The value of root is = %lf", c);
}
void main()
{
    double a = 1, b = 3;
    bicestion(a, b);
    getch();
}