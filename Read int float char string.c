#include<stdio.h>
int main()

{
	int a;
	float b;
	char c,s[100];
	printf("Enter integer value");
	scanf("%d",&a);
	printf("Enter float value");
	scanf("%f",&b);
	printf("Enter character value");
	scanf("%s",&s);
	printf("The values of int,float,char,string are:");
	
	printf("\nint value=%d",a);
	printf("\nfloat value=%f",b);
	printf("\nchar value=%c",c);
	printf("\nstring value=%s",s);
	
	return 0;
}
