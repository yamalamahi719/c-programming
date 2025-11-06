#include<stdio.h>
#include<math.h>
int main()
{
int p,t,r,ci;
printf("enter the values");
scanf("%d %d %d %d",&p,&t,&r);
ci=p*(pow(1+r/100,t)-1);
printf("compound intrest is %d",ci);
return 0;
}
