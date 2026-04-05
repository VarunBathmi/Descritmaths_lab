#include<stdio.h>
#include<stdlib.h>
#include<math.h>
// #define f(x) x*x-4*x-7
// #define g(x) 2*x-4
// #define f(x) x*x*x-3*x-5
// #define g(x) 3*x*x-3  
// #define f(x) x*x*x*x*x-2*x*x*x*x+10
// #define g(x) 5*x*x*x*x-8*x*x*x
#define f(x) x*x-25
#define g(x) 2*x
void main()
{
    float x0,x1,f0,f1,g0,e;
    int step =1,N;
    printf("\nEnter initial guess:");
    scanf("%f",&x0);
    printf("Enter tolerable error: ");
    scanf("%f",&e);
    printf("\nEnter Maximum iteration");
    scanf("%d",&N);
    printf("\nStep\t\tx0\t\tf0\t\tg0\t\tx1\n");
    do{
        f0=f(x0);
        g0=g(x0);
        if(g0==0.0)
        {
            printf("Mathematical Error.");
            break;
        }
        x1=x0-f0/g0;
        printf("%d\t\t%f\t%f\t%f\t%f\n",step,x0,f0,g0,x1);
        x0=x1;
        step++;
        if(step>N)
        {
            printf("Not Convergent.");
            break;
        }
        f1=f(x1);
    }while(fabs(f1)>e);
    printf("\nThe Root is: %0.4f",x1);
}