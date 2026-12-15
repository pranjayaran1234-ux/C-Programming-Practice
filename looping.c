#include<stdio.h>
int main(){
    int i;
    //first check conditions then run operation
    //for(i=1;i<=10;i++){
       // printf("hello %d\n",i);}
    //int num=2323;
    //int count=0;
    //first condition then run operation
    //while(num!=0)
    //{
      //  num=num/10;
       // count++;
    
    //}
    //printf("the number of digits in the number is %d",count);
    //enen if condition is wrong still it will execute once
    //do{count++;
      //  num=num/10;
   // }while(num!=0);
   // printf("the number of digits in the number is %d",count);
//break=to kill remaning loop and come out of the loop
//continue=to skip the current iteration and go to next iteration    
for(i=1;i<=10;i++){
    if(i==5){
        continue;
    }
    printf("hello %d\n",i);}



}