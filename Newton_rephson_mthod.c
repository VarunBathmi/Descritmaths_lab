#include <stdio.h>
#include <math.h>

/* Define the function f(x) */
float f(float x)
{
    return (x*x*x*x - x - 10);
}

/* Define derivative f'(x) */
float df(float x)
{
    return (3*x*x - 2);
}

int main()
{
    float x0, x1, e;
    int step = 1;

    printf("Enter initial guess: ");
    scanf("%f", &x0);

    printf("Enter allowed error: ");
    scanf("%f", &e);

    printf("\nStep\t x0\t\t x1\n");

    do
    {
        x1 = x0 - (f(x0) / df(x0));

        printf("%d\t %f\t %f\n", step, x0, x1);

        x0 = x1;
        step++;

    } while (fabs(f(x1)) > e);

    printf("\nApproximate root = %f\n", x1);

    return 0;
}
