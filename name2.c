#include <stdio.h>

int main(void)
{
    char name[1000];

    printf("Please enter your name: \n");
    scanf("%s", name);

    printf("Here is your name: %s\n", name);

    return 0;
}
