//Write a C program to perform selection sort
#include<stdio.h>
int main()
{
	int i,l,j,temp,min;
	printf("Enter the length of the array: ");
	scanf("%d", &l);
	int a[l];
	printf("Enter the elements of the array: ");
	for(i=0;i<l;i++)
	{
		scanf("%d", &a[i]);
	}
	for(i=0;i<l-1;i++)
	{
		min=i;
		for(j=i+1;j<l;j++)
		{
			if(a[j]<a[min])
			{
				min=j;
			}
		}
				temp=a[i];
				a[i]=a[min];
				a[min]=temp;
  }
	printf("Sorted array is: ");
	for(i=0;i<l;i++)
	{
		printf("%d ", a[i]);
	}
	return 0;
}
