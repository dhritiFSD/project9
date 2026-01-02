#include<stdio.h>
int main()
{
	char str1[]="Hello world";
	char *p;
	int lenght=0;
	p=str1;
	while(*p!='\0')
	{
		lenght++;
		p++;
	}
	printf("Lenght of string =%d",lenght);
}
