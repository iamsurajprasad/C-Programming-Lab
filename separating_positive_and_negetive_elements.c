/* write a c program to read multiple positive and negetive elements into an array and separate the positive and negative elements.
Display all the positive elements first followed by all negetive elements without using any sorting method. */
#include <stdio.h>
int main()
{
	int n, i;
	printf("Enter the size of the array: ");
	scanf("%d",&n);
	int a[n];
	printf("Enter the array elements: ");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	printf("\nPositive elements: ");
	for(i=0;i<n;i++){
		if(a[i]>0){
			printf("%d ",a[i]);
		}
	}
	printf("\nNegative elements: ");
	for(i=0;i<n;i++){
		if(a[i]<0){
			printf("%d ",a[i]);
		}
	}\
	
	
	return 0;
}

