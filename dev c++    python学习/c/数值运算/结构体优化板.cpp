#include<stdio.h>
//头文件 

struct Calc        			//结构体Calc 结构体要在最上方 
{
	int m,td,js,jw;
	double a[100],sum;
	char c[100];
};
//结构体

void tip();
void input(struct Calc *cal);
void calcMulDiv(struct Calc *cal);
void calcAddSub(struct Calc *cal);
void printResult(struct Calc *cal);
//函数声明 	

int main()
{
	struct Calc cal;//调用结构体Calc 添加cal我的‘包’ 
	cal.m=0;
	cal.td=0;
	cal.js=1;
	cal.jw=0;//为我的cal‘包’变量赋值 

	tip();

	while(1)
	{
		input(&cal);
		calcMulDiv(&cal);
		calcAddSub(&cal);
		printResult(&cal);

		printf("\n如果你想退出请输入1\n");
		printf("如果你想继续请输入0\n");
		scanf("%d",&cal.td);					//结束大循环菜单选项 
		if(cal.td==1)break;
	}
	return 0;
}
//主函数 

void tip()
{
    printf("=========================\n");
    printf("  计算器运行中\n");
    printf("=========================\n");
}
//input(&cal);
void input(struct Calc *cal)
{
	cal->sum = 0;
    for(int i=0;i<100;i++){ cal->a[i]=0; cal->c[i]=0; }
    
	cal->m=0;cal->js=1;cal->jw=0;

		char s[200];
		int i=0;
		printf("请输入算术式：例如（1+2*2=）\n");
		scanf("%s",s);
		while(s[i]!='\0'&&(cal->js==1))
		{
			double num=0;
			while (s[i] >= '0' && s[i] <= '9')
        {
            num = num * 10 + (s[i] - '0');
            i++;
        }
        if(s[i]=='.')
        {
            i++;
            double decimal = 0.1;
            while (s[i] >= '0' && s[i] <= '9')
            {
                num += (s[i] - '0') * decimal;
                decimal *= 0.1;
                i++;
            }
        }
        cal->a[cal->m] = num;
        
        char op = s[i];
        if(op!='+'&&op!='-'&&op!='*'&&op!='/'&&op!='=')
        {
            printf("运算符错误!!!\n已清零!!!\n");
            cal->js=0; cal->sum=0;
            break;
        }
        cal->c[cal->m] = op;

        if(op == '=')
            break;

        (cal->m)++;
        (cal->jw)++;
        i++;
			
		}

}
		

//calcMulDiv(&cal);
void calcMulDiv(struct Calc *cal)
{
	cal->m=0;
	while((cal->js) && ((cal->m) < (cal->jw)))//乘除优先运算 
	{
		if(cal->c[cal->m]=='=')break;
		else if(cal->c[cal->m]=='*')
		{
			cal->a[cal->m]=cal->a[cal->m]*cal->a[cal->m+1];
			for(int ws=cal->m;ws<cal->jw;ws++)
			{
				cal->a[ws+1]=cal->a[ws+2];//数组和字符组前移，用来删除多余项 
				cal->c[ws]=cal->c[ws+1];
			}
			(cal->jw)--;(cal->m)--;//m--重新检查，jw--减少位数 
		}
		else if(cal->c[cal->m]=='/')
		{
			if(cal->a[cal->m+1]==0)
			{
				printf("数值出错!!!\n已清零!!!\n");
				cal->js=0;cal->sum=0;
				return; 
			}
			
			cal->a[cal->m]=cal->a[cal->m]/cal->a[cal->m+1];
			for(int ws=cal->m;ws<cal->jw;ws++)
			{
				cal->a[ws+1]=cal->a[ws+2];
				cal->c[ws]=cal->c[ws+1];
			}
			(cal->jw)--;(cal->m)--;
		}
		(cal->m)++;
	}
}
//calcAddSub(&cal);
void calcAddSub(struct Calc *cal)
{
	cal->m=0;cal->sum=cal->a[0];
	if(cal->js==1)while(1)
	{
		if(cal->c[cal->m]=='=')break;
		
		if(cal->c[cal->m]=='+')
		{
			cal->sum+=cal->a[cal->m+1];
		}
		else if(cal->c[cal->m]=='-')
		{
			cal->sum-=cal->a[cal->m+1];
		}
		(cal->m)++;
	}
	
}
//printResult(&cal);
void printResult(struct Calc *cal)
{
	cal->m=0;
	while(cal->js)
	{
		printf("%lf",cal->a[cal->m]);
		printf("%c",cal->c[cal->m]);
		
		if(cal->c[cal->m]=='=')break;
		(cal->m)++;
	}
	if(cal->js==0)cal->sum=0;
	printf("%lf\n保留三位后小数计算结果：%.3lf\n\n",cal->sum,cal->sum);
}
//函数功能 

