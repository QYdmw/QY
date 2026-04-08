/*巩固题 2
慢慢写，不用急，写完发我！
c
运行
struct Test {
    int x;
    int y;
    int sum;
};
要求：
赋值 x=5, y=3
写函数 void add(struct Test *p)
把 x+y 存入 sum
输出 sum*/
#include<stdio.h>

struct Test{
	int x;
	int y;
	int sum;
};

void add(struct Test *p);

int main(){
	struct Test bao;
	bao.x=5;
	bao.y=3;
	add(&bao);
	printf("%d",bao.sum);
	return 0;
}

void add(struct Test *p)
{
	p->sum=p->x+p->y;
}
