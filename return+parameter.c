#include <stdio.h>
int sum(int a, int b)
{
    return a + b;
}
int subtract(int a, int b)
{
    return a - b;
}
int main()
{
    int a,b;
    scanf("%d %d", &a, &b);
    int val = sum(a,b);
    printf("sum : %d\n", val);
    int result = sum(5, 10);
    printf("Sum: %d\n", result);
    result = subtract(10, 5);
    printf("Subtract: %d\n", result);
    return 0;
}