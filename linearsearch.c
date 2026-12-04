//write a c program to perform linear search on an array
#include<stdio.h>
int main()
{
	int i,l,s;
	printf("Enter the length of the array: ");
	scanf("%d", &l);
	int a[l];
	printf("Enter the elements of the array: ");
	for(i=0;i<l;i++)
	{
		scanf("%d", &a[i]);
	}
	printf("Enter the element to be searched: ");
	scanf("%d", &s);
	for(i=0;i<l;i++)
	{
		if(s==a[i])
		{
			printf("Found the element at %d position", i+1);
			break;
		}
	}
	if(i==l)
	printf("Element not found");
	return 0;
}
