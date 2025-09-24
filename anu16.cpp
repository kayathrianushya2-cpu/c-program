#include<stdio.h>
int main()
{
	int num;
	printf("enter a number:");
	scanf("%d",&num);
	printf("%d",num);
 if((num%3==0) || (num%7==0))
	{
		printf("the given number is divisible by either 3 or 7 is:%d\n",num);
	}
	else
	{
		printf("the given number is not divisible by either 3 or 7 is:%d\n",num);
	}
	return 0;
}