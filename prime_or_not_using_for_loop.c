//write a c program to check whether a number is prime or not using for loop

#include <stdio.h>
int main()
{
    int n, i, flag = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    if(n <= 1)
    {
        printf("%d is not a prime number\n", n);
    }
    else
    {
        for(i = 2; i < n; i++)
        {
            if(n % i == 0)
            {
                flag = 1;
                break;
            }
        }
        if(flag == 0)
        {
            printf("%d is a Prime number\n", n);
        }
        else
        {
            printf("%d is Not a prime number\n", n);
        }
    }
    return 0;
}
