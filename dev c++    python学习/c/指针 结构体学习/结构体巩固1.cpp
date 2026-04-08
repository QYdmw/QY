/*巩固题 1
定义结构体：
c
运行
struct Student {
    int id;
    int age;
};
要求：
main 里定义变量，赋值 id=1001，age=18
写函数 void setAge(struct Student *p)
把 age 改成 20
输出结果*/
#include<stdio.h>

struct Student{
	int id;
	int age;
};

void setAge(struct Student *p);

int main()
{
	struct Student bao;
	bao.id=1001;
	bao.age=18;
	setAge(&bao);
	printf("id=%d age=%d",bao.id,bao.age);
	return 0;
}

void setAge(struct Student *p){
	p->age=20;
}
