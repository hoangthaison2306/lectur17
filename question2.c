#include <stdio.h>
#define DISCOUNT_RATE 0.10

int main(){
double price;
printf("Original price of item: ");
scanf("%lf", &price);

double discountamt = price * DISCOUNT_RATE;
double priceafterDiscount = price - discountamt;

printf("Discount amount: %lf\n", discountamt);
printf("Price after discount: %lf\n", priceafterDiscount);

return 0;
}


