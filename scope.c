#include <stdio.h>
 int y = 21; // this is global scoped we can access this variable from any function in this file

void sum()
{
    int x = 20; // this is function scoped
    printf("Function Variable : %d\n", x);
    printf("Global Variable : %d\n", y);
}

int main()
{
    int x = 10; // this is main function scoped
    printf("Main Function Variable : %d\n", x);
    printf("Global Variable accessed in main : %d\n", y);
    sum();
    return 0;
}