/*第 1 题（基础）
定义一个结构体 Data，包含：
int a;
double b;
要求：
在 main 里定义一个结构体变量，赋值
定义一个结构体指针指向它
写一个函数 void set(struct Data *p)，用指针把 a 改成 10，b 改成 3.14
在 main 里输出修改后的值*/
#include<stdio.h>

struct Data{
	int a;
	double b;
}; 

void set(struct Data*p);
 
int main()
{
	struct Data p;
	p.a=0;
	p.b=0;
	set(&p);
	printf("%d %lf",(p.a),(p.b));
	return 0;
}

void set(struct Data*p)
{
	p->a=10;
	p->b=3.14;
}
