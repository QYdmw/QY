#include<stdio.h>
int main()
{
	int a;
	float b;
	char c;
	double  d;
	printf("请输入一个整数\n");
	scanf("%d",&a);
	
	printf("请输入一个浮点数\n");
	scanf("%f",&b);
	
	getchar();
	printf("请输入一个字符\n");
	scanf("%c",&c);
	
	printf("请输入一个双精度浮点数\n");
	scanf("%lf",&d);
	
	printf("你输入了: %d %f %c %lf\n",a,b,c,d);
	
	return 0;
}
