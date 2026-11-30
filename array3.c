#include<stdio.h>
int main()
{
	int l,i;
	printf("Enter the length of an array: ");
	scanf("%d", &l);
	int a[l],n[l],p[l];
	printf("The elements of the array are: ");
	for(i=0;i<l;i++)
	{
		scanf("%d", &a[i]);
	}
	printf("The positive elements are: ");
	for(i=0;i<l;i++)
	{
		if(a[i]>0)
		{
			p[i]=a[i];
			printf("%d ", p[i]);
		}
	}
	printf("\nThe negative elements are: ");
	for(i=0;i<l;i++)
	{
		if(a[i]<0)
		{
			 n[i]=a[i];
		 	printf("%d ", n[i]);
		}
	}
	return 0;
}
