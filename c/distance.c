#include<stdio.h>
int main(){
	int s,u,t,a;
	printf("enter the values of u,t,a:");
	scanf("%d %d %d", &u,&t,&a);
	s=(u*t)+(a*t*t)/2;
	printf("distance travelled by an object is %d ",s);
}
