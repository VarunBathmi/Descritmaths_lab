#include<stdio.h>
#include<math.h>

float f(float x)
{
    // return (x*x*x- x - 1);
    //  return (x*x*x- 2*x - 5);
    // return(x*x*x - 4 *x +1);
    // return(x*x*x - 3*x -5);
    return(x*x-25);
}
int main() 
{
    float a,b ,x;
    int i;
    printf("Enter initial guesses a and b : ");
    scanf("%f %f",&a,&b);
    if(f(a) * f(b) >= 0)
    {
        printf("Invalid initial guesses.\n");
        return 0;
    }

    printf("\n Iteration\t a \t b \t x\t f(x)\n");
    for(i=1; i<=10;i++)
    {
        x=(a*f(b)-b*f(a))/(f(b)-f(a));

        printf("%d\t\t %.4f\t%.4f\t%.4f\t%.4f\n",i,a,b,x,f(x));

        if(f(a)*f(x)<0)
        b=x;

        else
        a=x;
    }
    printf("\nApproximate root = %.4f\n",x);
    return 0;
}
