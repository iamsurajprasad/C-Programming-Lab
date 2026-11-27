//write a c program to find the largest number within a array
#include <stdio.h>
int main()
{
    int n, i, largest;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    largest = a[0];
    for(i = 1; i < n; i++)
    {
        if(a[i] > largest)
        {
            largest = a[i];
        }
    }
    printf("Largest number = %d", largest);

    return 0;
}

