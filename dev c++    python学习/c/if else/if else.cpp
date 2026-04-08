#include<stdio.h>
int main()
{
	int a,b=1;
	while(b)
{
	printf("请输入你的分数:（0—100）\n");
	scanf("%d",&a);
	if(a<=100&&a>=0)
	{
		if(a<60)printf("你的分数%d不及格 C\n",a);
		else if(a>=60&&a<=80)
		{
			printf("你的分数%d合格 B\n",a);
		}
		else if(a>=80)
		{
			printf("你的分数%d优秀 A\n",a);
		}
		
		b=0;
	}
	else
	printf("无效数值！！！\n");
}
printf("谢谢配合！！！\n");
	return 0;
}
