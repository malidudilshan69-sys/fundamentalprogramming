#include <stdio.h>

int main() 
{
 float kilometers;
 float miles, meters, centimeters;
 float celsius;
 float fahrenheit, kelvin;

 printf("Enter distance in kilometers: ");
    scanf("%f", &kilometers);

    miles = kilometers * 0.621371;
    meters = kilometers * 1000;
    centimeters = kilometers * 100000;

    printf("\n--- Distance Conversions ---\n");
    printf("Miles:       %.2f\n", miles);
    printf("Meters:      %.2f\n", meters);
    printf("Centimeters: %.2f\n", centimeters);

    printf("\n----------------------------------------\n\n");

    printf("Enter temperature in Celsius: ");
    scanf("%f", &celsius);

    fahrenheit = (celsius * 9 / 5) + 32; 
    kelvin = celsius + 273.15;

    printf("\n--- Temperature Conversions ---\n");
    printf("Fahrenheit: %.2f\n", fahrenheit);
    printf("Kelvin:     %.2f\n", kelvin);



 /*float kilometers = 5;
 float miles, meters, centimeters;
 float celsius = 12;
 float fahrenheit, kelvin;

 miles = kilometers * 0.621371;
 meters = kilometers * 1000;
 centimeters = kilometers * 100000;

 printf("Miles:       %.2f\n", miles);
 printf("Meters:      %.2f\n", meters);
 printf("Centimeters: %.2f\n\n", centimeters);

 

 fahrenheit = (celsius * 9 / 5) + 32; 
 kelvin = celsius + 273.15;

 printf("Temperature Conversions\n ");
 printf("Fahrenheit: %.2f\n", fahrenheit);
 printf("Kelvin:     %.2f\n", kelvin);*/



    return 0;
}


