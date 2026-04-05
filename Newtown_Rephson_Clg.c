#include<Stdio.h>
#include<Stdlib.h>
#include<math.h>
// #define f(x) ((x*x*x)-18)
// #define f(x) ((x*x*x)-x-1)
// #define f(x) ((x*x*x)-2*x-5)
// #define f(x) ((x*x*x)-x-2)
// #define f(x) ((x*x*x)-4*x+1)
// #define f(x) ((x*x*x)-3*x-5)
#define f(x) ((x*x*x*x*x)-2*x*x*x*x+10)
#define fd(x) ((5*x*x*x*x)-8*x*x*x)
#define fdd(x) ((20*x*x*x)-24*x*x)
// #define fd(x) ((3*x*x)-3)
// #define fdd(x) 6*x
int main(){
    float x0,x1,error,errorold,converge,order;
    int i=0;
    printf("Input the approximation : ");
    scanf("%f",&x0);
     
    converge=(f(x0)*fdd(x0))/(fd(x0)*fd(x0));
    if(converge>1)
    exit(1);
    printf("Ite\tx0\t\tx1\t\tError\t\tOrder\n");
    do{
        errorold=error;  
        x1=x0-(f(x0)/fd(x0));
        if(f(x1)==0){
            break;
        }
        error=fabs(x1-x0);
        printf("%2d\t%4.6f\t%4.6f\t%4.6f\t",++i,x0,x1,error);
        if(i==1||error==0||errorold==1){
            printf("-----\n");
        }
        else{
            order=log(error)/log(errorold);
            printf("%4.6f\n",order);
        }
        x0=x1;
    } while(error>0.00005);
    printf("Root is %4.6f",x0);
    return 0;
}