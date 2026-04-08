#include<stdio.h>
int main()
{
	int m=0,td=0,js=1;
	double a[100],sum;
	char c[100];
	while(1)

{
	m=0;js=1;
	while(js) 
	{
		printf("请输入数值：\n");
		scanf("%lf",&a[m]);
		
		getchar();
		printf("请输入运算符(+,-,=)：\n");
		scanf("%c",&c[m]);
		
		if(c[m]!='+'&&c[m]!='-'&&c[m]!='=')
		{
			printf("运算符错误!!!\n已清零!!!\n");
			js=0;
			break;	
		}
		
		if(c[m]=='=')break; 
		m++;
	}
	m=0;sum=a[0];
	while(js)
	{
		if(c[m]=='=')break;
		
		if(c[m]=='+')
		{
			sum+=a[m+1];
		}
		else if(c[m]=='-')
		{
			sum-=a[m+1];
		}
		m++;
	}
	m=0;
	while(js)
	{
		printf("%lf",a[m]);
		printf("%c",c[m]);
		
		if(c[m]=='=')break;
		m++;
	}
	if(js==0)sum=0;
	printf("%lf\n保留三位后小数计算结果：%.3lf\n\n",sum,sum);
	
	printf("\n如果你想退出请输入1\n");
	printf("如果你想继续请输入0\n");
	scanf("%d",&td);
	if(td==1)break;
}
	
	return 0;
}
