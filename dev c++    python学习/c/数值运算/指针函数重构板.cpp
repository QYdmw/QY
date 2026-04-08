#include<stdio.h>
	
void tip()
{
    printf("=========================\n");
    printf("  计算器运行中\n");
    printf("=========================\n");
}
//input(a,c,&sum,&m,&js,&jw);
void input(double a[],char c[],double *sum,int *m,int *js,int *jw)
{
	*sum = 0;
    for(int i=0;i<100;i++){ a[i]=0; c[i]=0; }
    
	*m=0;*js=1;*jw=0;

		char s[200];
		int i=0;
		printf("请输入算术式：例如（1+2*2=）\n");
		scanf("%s",s);
		while(s[i]!='\0'&&*js==1)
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
        a[*m] = num;
        
        char op = s[i];
        if(op!='+'&&op!='-'&&op!='*'&&op!='/'&&op!='=')
        {
            printf("运算符错误!!!\n已清零!!!\n");
            *js=0; *sum=0;
            break;
        }
        c[*m] = op;

        if(op == '=')
            break;

        (*m)++;
        (*jw)++;
        i++;
			
		}

}
		

//calcMulDiv(a,c,&m,&js,&jw,&sum);
void calcMulDiv(double a[],char c[],int *m,int *js,int *jw,double *sum)
{
	*m=0;
	while(*js && *m < *jw)//乘除优先运算 
	{
		if(c[*m]=='=')break;
		else if(c[*m]=='*')
		{
			a[*m]=a[*m]*a[*m+1];
			for(int ws=*m;ws<*jw;ws++)
			{
				a[ws+1]=a[ws+2];//数组和字符组前移，用来删除多余项 
				c[ws]=c[ws+1];
			}
			(*jw)--;(*m)--;//m--重新检查，jw--减少位数 
		}
		else if(c[*m]=='/')
		{
			if(a[*m+1]==0)
			{
				printf("数值出错!!!\n已清零!!!\n");
				*js=0;*sum=0;
				return; 
			}
			
			a[*m]=a[*m]/a[*m+1];
			for(int ws=*m;ws<*jw;ws++)
			{
				a[ws+1]=a[ws+2];
				c[ws]=c[ws+1];
			}
			(*jw)--;(*m)--;
		}
		(*m)++;
	}
}
//calcAddSub(a,c,&m,&js,&sum);
void calcAddSub(double a[],char c[],int *m,int *js,double *sum)
{
	*m=0;*sum=a[0];
	if(*js==1)while(1)
	{
		if(c[*m]=='=')break;
		
		if(c[*m]=='+')
		{
			*sum+=a[*m+1];
		}
		else if(c[*m]=='-')
		{
			*sum-=a[*m+1];
		}
		(*m)++;
	}
	
}
//printResult(a,c,&m,&js,&sum);
void printResult(double a[],char c[],int *m,int *js,double *sum)
{
	*m=0;
	while(*js)
	{
		printf("%lf",a[*m]);
		printf("%c",c[*m]);
		
		if(c[*m]=='=')break;
		(*m)++;
	}
	if(*js==0)*sum=0;
	printf("%lf\n保留三位后小数计算结果：%.3lf\n\n",*sum,*sum);
}


int main()
{
	int m=0,td=0,js=1,jw=0;
	double a[100],sum;
	char c[100];
	tip();

	while(1)

{
	input(a,c,&sum,&m,&js,&jw);
	
	calcMulDiv(a,c,&m,&js,&jw,&sum);
	
	calcAddSub(a,c,&m,&js,&sum);
	
	printResult(a,c,&m,&js,&sum);

	
	printf("\n如果你想退出请输入1\n");
	printf("如果你想继续请输入0\n");
	scanf("%d",&td);					//结束大循环菜单选项 
	if(td==1)break;
}
	
	return 0;
}
