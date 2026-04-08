#include<stdio.h>
int main()
{
	int a,b,sum,c;
	printf("请输入指定数：\n");
	scanf("%d %d",&a,&b);
	if(a>b)
	{
		c=a;a=b;b=c;
	}
	int m=a;
	for(sum=0;m<=b;m++)
	{
		sum+=m;
	}
	printf("%d到%d的和是：%d\n",a,b,sum);
	return 0;
}
