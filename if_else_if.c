#include<stdio.h>
int main()
{
	int num;
	printf("enter no");
	scanf("%d",&num);
	if(num<0)
	{
		printf("negative");
	}
	else if(num%2==0)
	{
		printf("even");
	}
	else
	{
		printf("odd");
	}
}
