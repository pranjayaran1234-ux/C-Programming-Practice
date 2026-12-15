#include<stdio.h>
int main(){
    int num;
    printf("Enter the number ");
    scanf("%d", &num);
    if(num<=4){printf("%d is positive and less than 4",num);
    }
    else if(num>=4)
    {printf("%d is positive and greater than 4",num);}
    else if (num==0){
        printf("%d is zero",num);
    }
    else if(num>=-4){
        printf("%d is negative and greater than -4",num);}
    else{
        printf("%d is negative",num);
    }
}