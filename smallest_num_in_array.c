//write a c program to find the smallest number within a array
#include <stdio.h>
int main()
{
    int n, i, smallest;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    smallest = a[0];
    for(i = 1; i < n; i++)
    {
        if(a[i] < smallest)
        {
            smallest = a[i];
        }
    }
    printf("Smallest number = %d", smallest);
    return 0;
}

