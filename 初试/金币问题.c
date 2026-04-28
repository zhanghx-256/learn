//这里我们给出两种方法：1.数学方法；2.模拟
//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//    int k, i = 0, j, sum = 0, r;
//    scanf("%d", &k);
//    while ((sum + i + 1) <= k)
//    {
//        i++;
//        sum += i;
//    }
//    r = (i + 1) * (k - sum);
//    for (j = 1, sum = 0; j <= i; j++)
//    {
//        sum += j * j;
//    }
//    printf("%d", sum + r);
//    return 0;
//}

//模拟的意思就是顺着题目的意思，利用循环来枚举
//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int main()
//{
//	int day=1, coin=1, i=0,sum =0, k;//后续要慢慢习惯变量初始化
//	scanf("%d", &k);
//	for (day = 1; day <= k; day++)
//	{
//		sum += coin;
//		i++;
//		if (i == coin)//到这里的时候i的最小值为1，符合题目，i++的位置会影响i的初始值
//		{
//			coin++;
//			i = 0;
//		}
//	}
//	printf("%d", sum);
//	return 0;
//}