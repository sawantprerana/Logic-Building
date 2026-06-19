#include<stdio.h>
int main()
{
	int n1=100;
	int n2=200;
	printf("before swap n1 is %d\n",n1);
	printf("before swap n2 is %d\n",n2);
	
	n1=n1+n2; //300
	n2=n1-n2; //100
	n1=n1-n2;
	printf("after swap n1 is %d\n",n1);
	printf("after swap n2 is %d",n2);
	
	
}
