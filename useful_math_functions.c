#include <stdio.h>
#include <math.h>

int main()
{
    // ceil() function
    double num1 = 3.14;
    double ceil_num1 = ceil(num1);
    // floor() function
    double floor_num2 = floor(num1);
    // round() function
    double round_num3 = round(num1);
    // sqrt() function
    double num2 = 16.0;
    double sqrt_num2 = sqrt(num2);
    // pow() function
    double base = 2.0;  
    double exponent = 3.0;
    double pow_result = pow(base, exponent);
    // abs() function
    int num3 = -5;
    int abs_num3 = abs(num3);
    printf("Ceil of %.2f is %.2f\n", num1, ceil_num1);
    printf("Floor of %.2f is %.2f\n", num1, floor_num2);
    printf("Round of %.2f is %.2f\n", num1, round_num3);
    printf("Sqrt of %.2f is %.2f\n", num2, sqrt_num2);
    printf("%.2f raised to the power of %.2f is %.2f\n", base, exponent, pow_result);
    printf("Absolute value of %d is %d\n", num3, abs_num3);
    return 0;
}