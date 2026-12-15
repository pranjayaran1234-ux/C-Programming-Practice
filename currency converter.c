#include<stdio.h>
int main(){
    float currency;
    printf("Enter the amount in USD: ");
    scanf("%f", &currency);
    float converted_currency;
    converted_currency = currency * 93.99;
    printf("The converted amount in indian rupees form usd is: %.2f", converted_currency);
}