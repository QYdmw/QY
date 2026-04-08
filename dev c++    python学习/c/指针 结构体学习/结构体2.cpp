/*第 2 题（进阶）
c
运行
struct Arr {
    int nums[10];  // 存放数字
    int len;       // 数组有效长度
    double sum;    // 总和（需要你自己加上）
};
要求：
给结构体加上 double sum;
写函数 void addAll(struct Arr *p);
功能：把 nums 数组里所有数字加起来，存入 sum
main 里赋值数组 → 调用函数 → 输出总和*/
#include<stdio.h>

struct Arr{
	int nums[10];  // 存放数字
    int len;       // 数组有效长度
    double sum;    // 总和（需要你自己加上）
};

void addAll(struct Arr *p);

int main()
{
	struct Arr bao;
	bao.nums[0] = 0;
	bao.nums[1] = 1;
	bao.nums[2] = 2;
	bao.nums[3] = 3;
	bao.nums[4] = 4;
	bao.nums[5] = 5;
	bao.nums[6] = 6;
	bao.nums[7] = 7;
	bao.nums[8] = 8;
	bao.len=9;
	bao.sum=0;
	addAll(&bao);
	printf("%lf",bao.sum);
	return 0;
}

void addAll(struct Arr *p)
{
	for(int i=0;i<p->len;i++)
	{
		p->sum+=p->nums[i];
	}
}
