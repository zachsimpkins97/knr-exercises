#include <stdio.h>

int main(void)
{
    int num1, num2;

    printf("Please enter first number :\n");
    scanf("%d", &num1);

    printf("Please enter second number: \n");
    scanf("%d", &num2);

    int total = num1 + num2;

    printf("Here is the sum: %d\n", total);

    return 0;
}
