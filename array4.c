//write a c program to find the sum of even index and odd index elements separately
#include<stdio.h>
int main()
{
	int l,i,s=0,c=0;
	printf("Enter the length of an array: ");
	scanf("%d", &l);
	int a[l];
	printf("The elements of the array are: ");
	for(i=0;i<l;i++)
	{
	scanf("%d", &a[i]);
	}
	for(i=0;i<l;i++)
	{
		if(i%2==0)
		s=s+a[i];
		else
		c=c+a[i];
	}
	printf("The sum of even indexed elements are: %d", s);
	printf("\nThe sum of odd indexed elements are: %d", c);
	return 0;
}
