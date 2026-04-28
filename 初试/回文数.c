////2.回文数判断
////最简单：反转法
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
//数组储存，不推荐，注意思路，可能迁移（特别是高精度计算）
//int is_palindrome(long long x)
//{
//	if (x < 0) return 0;
//	int digits[20];
//	int len = 0;
//	while (x)
//	{
//		digits[len++] = x % 10;//这里的len先调用在自增，没有问题
//		x /= 10;
//	}
//	for (int i = 0; i <= len / 2; i++)
//	{
//		if (digits[i] != digits[len - 1 - i]) return 0;
//	}
//	return 1;
//}


//以上列举为回文数判断问题，但是在太大的有序数据面前，循环判断效率太低
//这时我们不应该采取判断的思路
//而应该采取生成对应的思路

//生成长度为n的回文数
//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<math.h>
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
//int main()
//{
//	int n=1, k, i, j,count=0,c=0;
//	int p[9] = {1,10,100,1000,10000,100000,1000000,10000000,100000000};
//	int arr[10000];
//	int a, b;
//	scanf("%d%d", &a, &b);
//	for (n = 1; n <= 8; n++)
//	{
//		k = n / 2;
//		if (n == 1)
//		{
//			for (i = 0; i < 10; i++)
//			{
//				if (su(i))
//				{
//					if (i >= a && i <= b)
//						//printf("%d\n", i);
//						//c++;
//						//printf("%d\n", P(i));
//						arr[c++] = i;
//				}
//			}
//		}
//		else if (n % 2 == 0)
//		{
//			for (i = 1; i < p[k]; i++)
//			{
//				count = 0;
//				if (i % 10 == 0) continue;
//				int temp = i, rev = 0;
//				while (temp)
//				{
//					rev = rev * 10 + temp % 10;
//					temp /= 10;
//					count++;
//
//				}
//				//printf("%d\n", count);
//				if (i < p[k - 1])
//				{
//					rev = rev * p[k - count];
//					//printf("%d\n", rev);
//				}
//				if (su(rev * p[k] + i))
//				{
//					if (rev * p[k] + i >= a && rev * p[k] + i <= b)
//						//printf("%d\n", rev * p[k] + i);
//						//printf("%d\n", P(rev * p[k] + i));
//						//c++;
//						arr[c++] = rev * p[k] + i;
//				}
//			}
//		}
//		else
//		{
//			for (i = 1; i < p[k]; i++)
//			{
//				count = 0;
//				if (i % 10 == 0) continue;
//				int temp = i, rev = 0;
//				while (temp)
//				{
//					rev = rev * 10 + temp % 10;
//					temp /= 10;
//					count++;
//
//				}
//				//printf("%d\n", count);
//				if (i < p[k - 1])
//				{
//					rev = rev * p[k - count];
//					//printf("%d\n", rev);
//				}
//				for (j = 0; j < 10; j++)
//				{
//					if (su(rev * p[k] * 10 + j * p[k] + i))
//						if (rev * p[k] * 10 + j * p[k] + i >= a && rev * p[k] * 10 + j * p[k] + i <= b)
//							//printf("%d\n", rev * p[k] * 10 + j * p[k] + i);
//							//printf("%d\n", P(rev * p[k] * 10 + j * p[k] + i));
//							//c++;
//							arr[c++] = rev * p[k] * 10 + j * p[k] + i;
//				}
//			}
//		}
//
//	}
//	//printf("%d", c);
//	for (i = 0; i < c-1; i++)
//	{
//		for (j = 0; j < c - 1 - i; j++)
//		{
//			if (arr[j] > arr[j + 1])
//			{
//				int temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//	for (i = 0; i < c; i++)
//	{
//		printf("%d\n", arr[i]);
//	}
//	return 0;
//}
//scanf("%d", &n);
	//k = n / 2;
	//if (n == 1)
	//{
	//	for (i = 0; i < 10; i++)
	//	{
	//		if (su(i))
	//		{
	//			printf("%d\n", i);
	//		}
	//	}
	//}
	//else if (n % 2 == 0)
	//{
	//	for (i = 1; i < p[k]; i++)
	//	{
	//		count= 0;
	//		if (i % 10 == 0) continue;
	//		int temp = i, rev = 0;
	//		while (temp)
	//		{
	//			rev = rev * 10 + temp % 10;
	//			temp /= 10;
	//			count++;
	//			
	//		}
	//		//printf("%d\n", count);
	//		if (i<p[k-1])
	//		{
	//			rev = rev * p[k - count];
	//			printf("%d\n", rev);
	//		}
	//		if (su(rev * p[k] + i))
	//		{
	//			printf("%d\n", i * p[k] + rev);
	//		}
	//	}
	//}
	//else
	//{
	//	for(i= 1; i < p[k]; i++)
	//	{
	//		count = 0;
	//		if (i % 10 == 0) continue;
	//		int temp = i, rev = 0;
	//		while (temp)
	//		{
	//			rev = rev * 10 + temp % 10;
	//			temp /= 10;
	//			count++;

	//		}
	//		//printf("%d\n", count);
	//		if (i < p[k - 1])
	//		{
	//			rev = rev * p[k - count];
	//			printf("%d\n", rev);
	//		}
	//		for (j = 0; j < 10; j++)
	//		{
	//			if(su(i * p[k] * 10 + j * p[k] + rev))
	//			printf("%d\n", i * p[k] * 10 + j * p[k] + rev);
	//		}
	//	}
	//}
//int P(int x,int y)
//{
//	int t = 0;
//	for (int i = x; i <= y; i++)
//	{
//		if (su(i) && is_palindrome(i))
//		{
//			t++;
//		}
//	}
//	return t;
//}