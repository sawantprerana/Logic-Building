#include<stdio.h>
int main()
{
	int n1,n2;
	printf("enter n1");
	scanf("%d",&n1);
	printf("enter n2");
	scanf("%d",&n2);
	
	printf("before update n1 is %d\n",n1);
	printf("before update n2 is %d\n",n2);
	
	int temp;
	temp=n1;
	n1=n2;
	n2=temp;
	
	printf("after update n1 is %d\n",n1);
	printf("after update n2 is %d ",n2);
	
	
}
