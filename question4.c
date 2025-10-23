#include <stdio.h>

float kelvin;
float toKelvin(float celsius);

int main(){
float celsius;

printf("Enter Celsius degree: ");
scanf("%f", &celsius);

kelvin = toKelvin(celsius);

printf("Converted Kelvin degree is: %.4f\n", kelvin);

return 0;

}

float toKelvin(float celsius){
 return celsius + 273.15;
}
