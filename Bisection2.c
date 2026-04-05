#include<stdio.h>
#include<math.h>

double f (double x)
{
    // return(x*x*x-x-1);
    // return(x*x*x-3*x-5);
    // return(x*x*x-4*x + 1);
        // return(x*x-25);
        return(x*x*x-4*x-9);

}


double bisection(double a,double b,double tolerance, int max_iterations)
{
    double c;
    int iterations=0;
    if(f(a)*f(b)>=0)
    {
        printf("Error: initial guesses do  not bracket a root.\n ");
    }
    printf("iteration  |    a    |    b    |    c     |    f(c)   |\n ");
    printf("\t\t----------------------------------------\n");
    while(iterations<max_iterations)
    {
        c=(a+b)/2;
        printf("%10d|%10.6f|%10.6f|%10.6f|%10.6f|\n",iterations+1,a,b,c,f(c));
        if(fabs(f(c))<tolerance||fabs(b-a)<tolerance)
        {
            return c;
        }
        if(f(a)*f(c)<0)
        {
            b=c;
        }
        else
        {
            a=c;
        }
        iterations++;
    }
    printf("Warning : Maximum iteraticon reched. root not found within desired tolerance\n");
    return c;
}


void main()
{
    double a,b,tolerance,root;
    int max_iterations;
    printf("Enetr the first initial guess(a)=");
    scanf("%lf",&a);
    printf("Enter the Second initial guess(b)=");
    scanf("%lf",&b);
    printf("Enetr the desired tolerance ");
    scanf("%lf",&tolerance);
    printf("Enter the maximum iteration");
    scanf("%d",&max_iterations);
    root=bisection(a,b,tolerance,max_iterations);
    // if(!(root))
    // {
        printf("\n Approximate root: %.6f\n",root);
    // }
}