#include<stdio.h>


	int m=0,td=0,js=1,jw=0;
	double a[100],sum;
	char c[100];
	
void tip()
{
    printf("=========================\n");
    printf("  计算器运行中\n");
    printf("=========================\n");
}

void input()
{
	sum = 0;
    for(int i=0;i<100;i++){ a[i]=0; c[i]=0; }
    
	m=0;js=1;jw=0;
	while(js) 
	{
		
		printf("请输入数值：\n");
		scanf("%lf",&a[m]);
		
		getchar();
		printf("请输入运算符(+,-,*,/,=)：\n");
		scanf("%c",&c[m]);
		
		if(c[m]!='+'&&c[m]!='-'&&c[m]!='='&&c[m]!='*'&&c[m]!='/')
		{
			printf("运算符错误!!!\n已清零!!!\n");
			js=0;sum=0;
			break;	
		}
		
		if(c[m]=='=')break; 
		m++;jw++;
	}
}

void calcMulDiv()
{
	m=0;
	while(js)//乘除优先运算 
	{
		if(c[m]=='=')break;
		else if(c[m]=='*')
		{
			a[m]=a[m]*a[m+1];
			for(int ws=m;ws<jw;ws++)
			{
				a[ws+1]=a[ws+2];//数组和字符组前移，用来删除多余项 
				c[ws]=c[ws+1];
			}
			jw--;m--;//m--重新检查，jw--减少位数 
		}
		else if(c[m]=='/')
		{
			if(a[m+1]==0)
			{
				printf("数值出错!!!\n已清零!!!\n");
				js=0;sum=0; 
				break;
			}
			
			a[m]=a[m]/a[m+1];
			for(int ws=m;ws<jw;ws++)
			{
				a[ws+1]=a[ws+2];
				c[ws]=c[ws+1];
			}
			jw--;m--;
		}
		m++;
	}
}

double calcAddSub()
{
	m=0;sum=a[0];
	if(js==1)while(1)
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
	
	return sum;
}
void printResult()
{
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
}


int main()
{
	tip();

	while(1)

{
	input();
	
	calcMulDiv();
	
	calcAddSub();
	
	printResult();

	
	printf("\n如果你想退出请输入1\n");
	printf("如果你想继续请输入0\n");
	scanf("%d",&td);					//结束大循环菜单选项 
	if(td==1)break;
}
	
	return 0;
}
