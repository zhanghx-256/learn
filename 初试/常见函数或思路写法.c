//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<math.h>
////注意最数据的声明时，超过1亿的一般用long long，浮点型建议用double
////1.素数判断
//int is_prime(int x)
//{
//	if (x < 2) return 0;
//	if (x == 1) return 1;
//	if (x % 2 == 0) return 0;
//	for (int i = 3; i * i <= x; i+=2)
//	{
//		if (x % i == 0) return 0;
//	}
//	return 1;
//}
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
////数组储存，不推荐，注意思路，可能迁移（特别是高精度计算）
////int is_palindrome(long long x)
////{
////	if (x < 0) return 0;
////	int digits[20];
////	int len = 0;
////	while (x)
////	{
////		digits[len++] = x % 10;//这里的len先调用在自增，没有问题
////		x /= 10;
////	}
////	for (int i = 0; i <= len / 2; i++)
////	{
////		if (digits[i] != digits[len - 1 - i]) return 0;
////	}
////	return 1;
////}
////3.辗转相处法求最大公约数和最小公倍数（递归法）  在另一个源文件中已有论述
////4.数列求和，求最大值最小值
////int sum = 0;
////for (int i = 0, i < n; i++)
////{
////	sum += a[i];
////}
////int max = a[0];
////for (i = 0; i < n; i++)
////{
////	if (max < a[i])
////		max = a[i];
////}
////5.斐波那契数列
//long long fib(int n)
//{
//	if (n <= 1) return n;//第0项为0，第1项为1
//	long long a = 0, b = 1, c;
//	for (int i = 1; i <= n; i++)
//	{
//		c = a + b;
//		a = b;
//		b = c;
//	}
//	return b;
//}
////6.阶乘在源文件中有，这里跳过
////7.判断闰年
//int is_leap_year(int year)
//{
//	return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
//}
////8.冒泡排序
//void bubble_sort(int a[],int n)  //数组与长度
//{
//	for (int i = 0; i < n-1; i++)  //i表示以排好的元素个数
//	{
//		for (int j = 0; j < n - 1 - i; j++)   //从0到未排序的最后一个（两个数为一对，最后一个为最后一对的第一个数）
//		{
//			if (a[j] > a[j + 1])
//			{
//				int temp = a[j];
//				a[j] = a[j + 1];
//				a[j + 1] = temp;
//			}
//		}
//	}
//}
////9.快速幂，在源文件中