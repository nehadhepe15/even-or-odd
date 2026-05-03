#include<stdio.h>
int main()
{
	int num,rem;
	
	printf("Enter the Number : ");
	scanf("%d",&num);
	
	rem=num%2;
	
    if(rem==0)
	{
		printf("\nEntered Number is 'EVEN'");
	}
	else
	{
		printf("\nEntered Number is 'ODD'");
	}
	return 0;
}
