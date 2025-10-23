#include<stdio.h>

int main(){
float a,b;
printf("Enter number 1: ");
scanf("%f", &a);
printf("Enter number 2: ");
scanf("%f", &b);

float sum = a + b;
float product = a * b;

printf("Sum of 2 numbers is: %.2f\n", sum);
printf("Product of 2 numbers is: %.3f\n", product);

return 0;
}
