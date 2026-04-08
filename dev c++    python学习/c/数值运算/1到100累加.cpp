#include<stdio.h>
int main()
{
	int a,sum;
	for(a=1,sum=0;a<=100;a++)
	{
		sum+=a;
	}
	printf("1到100的和为%d",sum);
	return 0;
}
