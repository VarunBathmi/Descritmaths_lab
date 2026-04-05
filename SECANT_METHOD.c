#include<stdio.h>
#include<math.h>
double f(double x)
{
    return (x*x*x - x - 2);
}
int main()
{
    double x0, x1, x2;
    int i = 0,max_iter;
    printf("Enter First initial guess : ");
    scanf("%lf",&x0);
    printf("Enter Second initial guess : ");
    scanf("%lf",&x1);
    printf("Enter MaxIteration : ");
    scanf("%d",&max_iter);
    printf("\nITERATION\tx0\t\tx1\t\tx2\n");
    while(i<max_iter){
        if(f(x1) -f(x0)==0)
        {
            printf("Division by zero error.\n");
            break;
        }
        // Secant method formula
        x2=x1-(f(x1) * (x1-x0))/(f(x1)-f(x0));
        printf("%d\t\t %.6lf\t %.6lf\t %.6lf\n",i+1,x0,x1,x2);

        x0=x1;
        x1=x2;
        i++;
    }
    printf("\nApproximate root =%.6lf\n",x2);
    return 0;
}
