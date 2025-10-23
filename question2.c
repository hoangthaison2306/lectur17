#include <stdio.h>
#define DISCOUNT_RATE 0.10

int main(){
double price;
printf("Original price of item: ");
scanf("%lf", &price);

float discountamt = price * DISCOUNT_RATE;
float priceafterDiscount = price - discountamt;

printf("Discount amount: %.2f\n", discountamt);
printf("Price after discount: %.2f\n", priceafterDiscount);

return 0;
}


