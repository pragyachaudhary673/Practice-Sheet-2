#include<cs50.h>
#include<stdio.h>
float convertToFahrenheit(float celsius)
{
    return(celsius*9/5)+32;
}
int main()
{
    float celsius,fahrenheit_value;
    printf("Enter temperature in celsius%i:  ",celsius");

    fahrenheit_value=convertTofahrenheit(celsius);
    printf("%.f celsius=%.f farhenheit\n",celsius),fahrenheit:");
    return 0;
}
   
