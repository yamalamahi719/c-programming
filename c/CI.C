#include<stdio.h>
int main()
{
	int p,t,r,n,ci;
	printf("enter the values");
	scanf("%d%d%d%d",&p,&t,&r,&n);
	ci=p*(pow(1+r/100,n*t));
	printf("coumpound intrest is %d",ci);
	return 0;
}

