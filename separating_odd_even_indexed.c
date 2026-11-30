//Write a C program to find the sum of even-indexed and odd-indexed elements separately.

#include <stdio.h>
int main() {
    int n, i;
    int even_sum = 0, odd_sum = 0;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the array elements: ");
    for (i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    for (i=0;i<n;i++){
        if (i%2 == 0){
            even_sum += a[i];
        } else{
            odd_sum += a[i];
        }
    }
    printf("\nSum of even index elements: %d\n", even_sum);
    printf("Sum of odd index elements: %d\n", odd_sum);
    return 0;
}
