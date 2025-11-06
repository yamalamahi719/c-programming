//return with argument function in c
#include<stdio.h>
int add(int,int);
int  main()
{
	int a,b;
	printf("\n enter the values of A & B :");
	scanf("%d %d",&a,&b);
	a=add(a,b);
	printf("\ntoatl :%d",a);
	return 0;
}
int add(int x,int y)
{
	return x+y;
}
