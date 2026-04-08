/*第 3 题要求（和你写的计算器逻辑几乎一样！）
定义结构体：
c
运行
struct Cal {
    double num1;  // 第一个数
    double num2;  // 第二个数
    char op;      // 运算符 + - * /
    double res;   // 结果
    int flag;     // 状态：1=正常 0=错误(除0)
};
要求：
写函数 void calculate(struct Cal *p);
根据 op 计算结果存入 res
判断除 0 错误，如果是 op='/' 且 num2=0，把 flag=0
main 里赋值 → 调用函数 → 输出结果 / 错误提示*/
#include<stdio.h>

struct Cal{
	double num1;
	double num2;
	char op;
	double res;
	int flag;
};

void calculate(struct Cal *p);
void input(struct Cal *p);

int main(){
	struct Cal bao;
	bao.flag=1;
	input(&bao);
	calculate(&bao);
	if(bao.flag==1)printf("%lf",bao.res);
	else printf("运算错误"); 
	return 0;
}

void input(struct Cal *p)
{
	printf("请输入第1个数\n");
	scanf("%lf",&p->num1);
	printf("请输入+-*/\n");
	getchar();
	scanf("%c",&p->op);
	printf("请输入第2个数\n");
	scanf("%lf",&p->num2);
}

void calculate(struct Cal *p)
{
	if(p->flag==1)
	{
		if(p->op=='+')
		{
			p->res=p->num1+p->num2;
		}
		else if(p->op=='-')
		{
			p->res=p->num1-p->num2;
		}
		else if(p->op=='*')
		{
			p->res=p->num1*p->num2;
		}
		else if(p->op=='/')
		{
			if(p->num2!=0){
			p->res=p->num1/p->num2;
		}
		else
		{
			p->flag=0;
			return;
		}
		}
	}
	else return;
}
