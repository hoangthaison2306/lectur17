#include <stdio.h>
#include <math.h>

int main() {
double number;
double squareRoot;

printf("Enter number: ");
scanf("%lf", &number);

squareRoot = sqrt(number);

printf("Square root of the entered number is: %lf\n", squareRoot);

return 0;
}
