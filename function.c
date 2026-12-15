#include<stdio.h>

//fuction-module or a black of code single line or more
//reduce the complexity of the code and make it more readable and reusable
//may orr may not take any input and outpit
//either buildin or user defined
//input + no output
// no input + no output
//no input + output
//input + output
//function has 3 parts:  declaration(always in header file,helps to share function ),definition, call
//void=null,means no output
//input+no output
void square(int a){
//body of the function   
int ret = a*a;
printf("the square of the number is %d",ret); 
}
//no input +output
int cube(void){
    int a,ret;
    printf("enter the number\n");
    scanf("%d",&a);
    ret = a*a*a;
    return ret;
}
//input+output
int add(int a,int b){
    return a+b;
}
//no input+no output
void display(){
    printf("yoooooooo");
}
int main()
{
int ans;
ans=cube();
printf("the cube of the number is %d\n",ans);
ans=add(5,6);
printf("the sum of the number is %d\n",ans);
display();
}