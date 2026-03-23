#include <stdio.h>

int main(void)
{
    int n = 19; //number to check for primality
    int cnt = 0; //counts how many divisors n has

    if (n <= 1) //0 and 1 are not prime by definition
        printf("%d is NOT prime\n", n); 
    else {
        for (int i = 1; i <= n; i++) //loop through all numbers from 1 to n
        {
            if (n % i == 0) //it i divides n evenly, it's a divisor
                cnt++; //increment divisor count
        }

        if (cnt > 2) //if the count is above 2 it is not prime, prime only has 2 divisors
            {
                printf("%d is NOT Prime\n", n); //not prime
            }
        else
            {
                printf("%d is prime\n", n); //else it is prime
            }
    }
    return 0; //return 0
}
