#include<stdio.h>
int main()
{
    long n;
    int steps;
    printf("eneter a +ve integers: ");
    scanf("%ld",&n);
    if(n<=0)
    {
        printf("invalid input");
        return 1;
    }
    steps=0;
    while(n!=1)
    {if(n%2==0)
    {n=n/2;}
    else{n=3*n+1;   }
    steps++;}
    printf("steps taken to reach 1: %d",steps);

}