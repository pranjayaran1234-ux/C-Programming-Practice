#include<stdio.h>
void areaofsquare(float side)
{
   printf("area of square: %f\n", side*side);
}
void areaofcircle(float radius)
{
   printf("area of circle: %f\n", 3.14*radius*radius);
}
int main()
{
   int a,r;
   printf("enter side of square and radius of circle: ");
   scanf("%d %d",&a,&r);
areaofsquare(a);
   areaofcircle(r);
}