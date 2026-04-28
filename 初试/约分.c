//这里我们需要掌握一个重要的方法：辗转相除法
//辗转相除法可以求出两数的公约数
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
//int gcd(int x,int y)
//{
//	int r;
//	if (x < y)
//	{
//		r = x;
//		x = y;
//		y = r;
//	}
//	while ((r = x % y)!=0)
//	{
//		x = y;
//		y = r;
//	}
//	return y;
//}
////试试效果
//int main()
//{
//	printf("%d", gcd(21, 36));
//	return 0;
//}//非常完美，那么就可以用来约分
//int main()
//{
//	int a, b,g;
//	scanf("%d%d", &a, &b);
//	g = gcd(a, b);
//	printf("%d/%d", a / g, b / g);
//	return 0;
//}
//重点需要掌握辗转相除法求最大公约数

//还有更简介的表示方法！！！
//将上述思路利用递归的方法实现！！
//int gcd(int x, int y)
//{
//	return y ? gcd(y, x % y): x;
//}

//求最大共倍数
//int lcm(int x, int y)
//{
//	return x * y / gcd(x, y);
//}


