#include<stdio.h>

struct bag
{
	int a;
	int *p;
	int **pp;
};

void print(struct bag *p);

int main()
{
	struct bag b1;
	b1.a=10;
	b1.p=&b1.a;
	b1.pp=&b1.p;
	print(&b1);
	return 0;
}

void print(struct bag *p)
{
	printf("%d\n",p->a);
	printf("%d\n",*p->p);
	printf("%d\n",**p->pp);	
}
