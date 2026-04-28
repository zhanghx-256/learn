#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<math.h>
//void SU(int x)
//{
//	int i = 2, w = 0;
//	if (x == 1)
//	{
//		printf("%d不是素数\n", x);
//	}
//	else
//	{
//		while (i <= sqrt(x)&&w==0)
//		{
//			if (x % i == 0)
//			{
//				w = 1;
//			}
//			++i;
//		}
//		if (w == 1)
//			printf("%d不是素数\n", x);
//		else printf("%d是素数\n", x);
//	}
//}
//int main()
//{
//	int n, m;
//	printf("请输入起始值与终止值，并用英文逗号隔开：\n");
//	scanf("%d,%d", &n, &m);
//	while(n <= m)
//	{
//		SU(n);
//		++n;
//	}
//	return 0;
//}


//经过学习，我带来了一种更高效的素数函数写法
//int su(int x)
//{
//	if (x < 2) return 0;
//	if (x == 2) return 1;
//	if (x % 2 == 0) return 0;
//	for (int i = 3; i * i <= x; i+=2)
//	{
//		if (x % i == 0) return 0;
//	}
//	return 1;
//}
//int is_palindrome(long long x)
//{
//	if (x < 0) return 0;//负数不是回文数，根据题意
//	long long temp = x, rev = 0;//temp暂存x,rev储存反转数
//	while (temp)
//	{
//		rev = rev * 10 + temp % 10;
//		temp /= 10;//去掉个位常用方法
//	}
//	return rev == x;
//}
//int main()
//{
//	int n, m;
//	printf("请输入起始值与终止值，并用英文逗号隔开：\n");
//	scanf("%d,%d", &n, &m);
//	while(n <= m)
//	{
//		if(su(n)&&is_palindrome(n))
//			printf("%d\n", n);
//		//else
//			//printf("%d不是素数\n", n);
//		++n;
//	}
//	return 0;
//}