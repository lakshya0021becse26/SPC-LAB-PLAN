// /write a c program to check a number is prime or not
#include <stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int is_prime=1;
    for (int i = 2; i <= n - 1; i++)
    {
        if (n % i == 0)
        {
            is_prime = 0;
            break;
        }
    }
    if (is_prime==1)
    {
        printf("prime");
    }
    else
    {
        printf("non-prime");
    }

    return 0;
}