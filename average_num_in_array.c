//Write a c program to find average number within a array
#include <stdio.h>
int main()
{
    int n, i, sum = 0;
    float avg;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    avg = (float)sum / n;
    printf("Average = %.2f", avg);
    return 0;
}

