#include<stdio.h>
#include<stdlib.h>

//pointer(*)-names given to memory address when we want to deal at the memory level then we use them
//is always fixed to 8 bytes and they return void* always
int main()
{
    int a=5;
    int *ptr=NULL;
     // any type of pointer
    ptr=&a; //address of a is assigned to ptr
    printf("value of %d and address is %p\n",*ptr,ptr);
    printf("address is %p\n",&a);
}