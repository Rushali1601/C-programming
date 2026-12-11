//Write a C program to perform insertion sort
#include<stdio.h>
int main()
{
	int i,l,min,j;
	printf("Enter the length of an array: ");
	scanf("%d", &l);
	int a[l];
	printf("Enter the elements of the array: ");
	for(i=0;i<l;i++)
	{
		scanf("%d", &a[i]);
	}
	for(i=1;i<l;i++)
	{
		min=a[i];
		j=i-1;
		while(j>=0 && a[j]>min)
		{
			a[j+1]=a[j];
			j--;
		}
		a[j+1]=min;
	}
	printf("The sorted array is: ");
	for(i=0;i<l;i++)
	{
		printf("%d ", a[i]);
	}
	return 0;
}
