#include <stdio.h>

int my_strlen(char s[])
{
    int i;
    i = 0;

    while (s[i] != '\0')
    {
        i++;
    }
    return i;
}

int main(void)
{
    return 0;
}
