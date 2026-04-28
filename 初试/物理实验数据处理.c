//#define _CRT_SECURE_NO_WARNINGS
//#define PI 3.141593
//#include<stdio.h>
//#include<math.h>
//int c(double x)
//{
//	int y;
//	if ((int)x < x)
//		y = (int)x + 1;
//	else
//		y = (int)x;
//	return y;
//}
//int main()
//{
//	double L0=0, L[5], W0=0, W[5], S, UAL, UAW, UAS, UB,UBS, UL, UW, US,sum=0;
//	int i;
//	printf("请输入五组长度数据：\n");
//	for (i = 0; i < 5; i++)
//	{
//		scanf("%lf", &L[i]);
//	}
//	printf("请输入五组宽度数据：\n");
//	for (i = 0; i < 5;i++)
//	{
//		scanf("%lf", &W[i]);
//	}
//	//计算各自的平均值
//	for (i = 0; i < 5; i++)
//	{
//		L0 += L[i];
//		W0 += W[i];
//	}
//	L0 /= 5;
//	W0 /= 5;
//	S = L0 * W0;
//	//计算A类不确定度
//	for (i = 0; i < 5; i++)
//	{
//		sum = sum + (L[i] - L0) * (L[i] - L0);
//	}
//	UAL = sqrt(sum / 20);
//	for (i = 0,sum=0; i < 5; i++)
//	{
//		sum = sum + (W[i] - W0) * (W[i] - W0);
//	}
//	UAW = sqrt(sum / 20);
//	UAS = sqrt(W0 * W0 * UAL * UAL + L0 * L0 * UAW * UAW);
//	printf("(1)\n");
//	printf("长度L的平均值为 %g\n", L0);
//	printf("宽度W的平均值为 %g\n", W0);
//	printf("面积S的平均值为 %lf\n(自行取四位有效数字)\n", S);
//	printf("长度L的A类不确定度为UAL=%g\n", UAL);
//	printf("宽度W的A类不确定度为UAW=%g\n", UAW);
//	printf("面积S的A类不确定度为UAS=%lf\n", UAS);
//	printf("A类不确定度自行保留2位有效数字，注意只进不舍\n");
//	//计算B类不确定度
//	UB = 0.1 / sqrt(3);
//	printf("UB=%f\n", UB);
//	//计算扩展不确定度
//	UL = 2 * sqrt(UAL * UAL + UB * UB);
//	printf("L的合成不确定度为%lf\n", sqrt(UAL * UAL + UB * UB));
//	UW = 2 * sqrt(UAW * UAW + UB * UB);
//	printf("W的合成不确定度为%lf\n", sqrt(UAW * UAW + UB * UB));
//	UBS = sqrt((W0 * W0 + L0 * L0) * UB * UB);
//	printf("面积的B类不确定度为UBS=%lf", UBS);
//	US = sqrt(W0 * W0 * UL * UL + L0 * L0 * UW * UW);
//	printf("S的合成不确定度为%lf\n", sqrt(UAS * UAS + UBS * UBS));
//	//这里输出不确定度的计算值
//	printf("L的扩展不确定度为UL=%g\n", UL);
//	printf("W的扩展不确定度为UW=%g\n", UW);
//	printf("S的扩展不确定度为US=%lf\n", US);
//	printf("个人能力有限，无法对未知位数的数据进行取舍，抱歉\n");
//	//猜测不确定度为小于1的小数
//	printf("但是，假设不确定度为最终保留为两位小数，可得\n");
//	printf("L=%.2lf(%.2g)\n", L0, c(100 * UL) / 100.0);
//	printf("W=%.2lf(%.2g)\n", W0, c(100 * UW) / 100.0);
//	//printf("S=%.2f(%.2f)\n", S, c(100 * US) / 100.0);这个是错的，S的不确定度较大
//	printf("S=%.0lf(%.0lf)\n", S, c(US)/1.0);
//	return 0;
//}

//测试集
//L： 173.56 173.51 173.60 173.53 173.45
//W： 73.21 73.34 73.37 73.22 73.23
//int main()
//{
//	double L, t, ut, t1 = 0.4, ul, T,a1,a2, n,g=9.78842;
//	scanf("%lf", &L);
//	//计算B类不确定度
//	ul = 1 / sqrt(3);
//	printf("摆长L的B类不确定度为ul=%lf\n", ul);
//	ut = 0.1 / sqrt(3);
//	printf("时间t的B类不确定度为ut=%lf\n", ut);
//	T = 2 * PI * sqrt(L*0.001 / g);
//	printf("T=%lf\n", T);
//	printf("周期T的相对B类不确定度为ut/T=%lf\n", a1=ut / T);
//	printf("摆长L的相对B类不确定度为ul/L=%lf\n", a2=ul / L);
//	n = 2 * ut * L / (ul * T);
//	printf("n=%lf\n", n);
//	n = 2 * a1 / sqrt(0.0001 - a2 * a2);
//	printf("B类不确定度不大于1\%的情况下n=%lf\n", n);
//	puts("考虑反应时间：");
//	ut = sqrt(0.01 + t1 * t1) / sqrt(3);
//	printf("ut=%lf\n", ut);
//	printf("周期T的相对B类不确定度为ut/T=%lf\n", a1 = ut / T);
//	n = 2 * ut * L / (ul * T);
//	printf("n=%lf", n);
//	n = 2 * a1 / sqrt(0.0001 - a2 * a2);
//	printf("B类不确定度不大于1\%的情况下n=%lf\n", n);
//	return 0;
//}