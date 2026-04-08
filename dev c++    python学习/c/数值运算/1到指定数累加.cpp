#include<stdio.h>
int main()
{
	int a,b,sum;
	printf("请输入指定数：\n");
	scanf("%d",&b);
	for(a=1,sum=0;a<=b;a++)
	{
		sum+=a;
	}
	printf("1到%d的和是：%d\n",b,sum);
	return 0;
}
