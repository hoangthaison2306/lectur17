#include <stdio.h>
#include <math.h>

int main(){
double a,b,c;
printf("Enter a: ");
scanf("%lf", &a);
printf("Enter b : ");
scanf("%lf", &b);
printf("Enter c : ");
scanf("%lf", &c);
double x1,x2;
x1 = (-b + sqrt(b*b - 4*a*c))/(2*a);
x2 = (-b - sqrt(b*b - 4*a*c))/(2*a);
printf("First root: %lf\n", x1);
printf("Second root: %lf\n", x2);
return 0;

}
