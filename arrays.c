#include<stdio.h>
#include<stdlib.h>
//array- set of homogeneous data stored in same variable
//each vallue has a different value ,starting from left and from 0 till size -1.
//static or dynamic(malloc and calloc) memory allocation
//{1,2,3,4,0,7,5,3}
// 0 1 2 3 4 5 6 7 -this are indices of array
//*() give value of address and ()is address  
//  ^--------------------<---<--|give its value
int main()
{
int marks[5],i;
int size,*score;
printf("enter the number of students: ");
scanf("%d",&size);
score=(int*)malloc(size*sizeof(int));
for(i=0;i<size;i++)
{
    scanf("%d",&score[i]);
}
printf("marks are: ");
for(i=0;i<size;i++)
{
    printf("marks of %d student is %d \n",i+1,score[i]);
}
}