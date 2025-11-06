#include<stdio.h>
int main()
{
	int c,f;
	printf("enter fahrenheit");
	scanf("%d",&f);
	printf("enter celcius");
    scanf("%d",&c);
	c=(f-32)*5/9;
	f=c*9/5+32;
	printf("\nthe celcuis is %d",c);
	printf("\nthe fahrenheit is %d",f);
}
