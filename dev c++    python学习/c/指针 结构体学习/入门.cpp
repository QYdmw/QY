#include<stdio.h>
int main()
{
	int a=10;
	int *p=&a;
	printf("%d\n",a);
	printf("%p\n",&a);
	printf("%d\n",*p);
	printf("%p\n",p);
	*p=99;
	printf("%d\n",a);
	
	
	return 0;
}
