#include<stdio.h>
int main(){
	int i,v=0,c=0,d=0,s=0;
	char a[1000];
	printf("Enter the sentence:\n");
	scanf("%[^\n]s",a);
	for (i=0;a[i]!='\0';i++){
		if (a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u')
		v++;
		else if (a[i]>='0'&&a[i]<='9')
		d++;
		else if (a[i]>='a'&&a[i]<='z')
		c++;
		else if (a[i]==' ')
		s++;
	}
	printf("Vowels are: %d\n",v);
	printf("Consonants are: %d\n",c);
	printf("Digits are: %d\n",d);
	printf("Spaces are %d\n",s);
	return 0;
}
