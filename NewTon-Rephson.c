#include <stdio.h>
#include <math.h>

// Function f(x) = x^2 - 25
// float f(float x)
// {
//     return x*x - 25;
// }
float f(float x)
{
    return x*x*x - 18;
}
// Derivative f'(x) = 2x
// float df(float x)
// {
//     return 2*x;
// }
float df(float x)
{
    return 3*x*x;
}
int main()
{
    float x0, x1, e;
    int i = 0;
  
    printf("Enter initial guess: ");
    scanf("%f", &x0);

    printf("Enter tolerable error: ");
    scanf("%f", &e);

    do
    {
        x1 = x0 - (f(x0)/df(x0));
        x0 = x1;
        i++;

        printf("Iteration %d: Root = %f\n", i, x1);

    } while(fabs(f(x1)) > e);

    printf("\nApproximate Root = %f\n", x1);

    return 0;
}