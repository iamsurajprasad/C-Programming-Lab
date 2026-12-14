// Write a C program to perform selection sort.

#include <stdio.h>
int main()
{
	int i, n, j, min, temp;
    printf("Enter the size of array: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter array elements: \n");
    for (i = 0; i < n; i++) 
	{
        scanf("%d", &a[i]);
    }
    for(i=0;i<n-1;i++)
	{
		min= i;
		for(j=i+1;j<n;j++){
			if(a[j]<a[min]){
				min= j;
			}
		}
		temp =a[i];
		a[i]= a[min];
		a[min]= temp;
	}
	printf("Array after performing sorting: ");
	for(i=0;i<n;i++){
		printf("%d ",a[i]);
	}                                                                                                                                                             
	return 0;
}
