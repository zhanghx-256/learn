//#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<stdlib.h>
//#include<string.h>
////今天我们来学一个比较简单的大数乘法
////竖式计算
//char* multipy(char* num1, char* num2) {
//	//先准备一些必要的变量
//	int len1 = strlen(num1);
//	int len2 = strlen(num2);
//	int len = len1 + len2;
//	int* res = (int*)calloc(len, sizeof(int));//这里利用calloc可以初始化
//	//利用数组进行运算(逆位运算)
//	for (int i = len1 - 1; i >= 0; i--) {
//		for (int j = len2 - 1; j >= 0; j--) {
//			int mul = (num1[i] - '0') * (num2[j] - '0');
//			int p1 = i + j, p2 = i + j + 1;
//			int sum = mul + res[p2];
//			res[p1] += sum / 10;//这里也要进位，后续统一进位
//			res[p2] = sum % 10;
//		}
//	}
//	//统一进位
//	for (int i = len - 1; i > 0; i--) {
//		if (res[i] > 10) {
//			res[i - 1] += res[i] / 10;//注意这里i要大于0，并且是加
//			res[i] %= 10;
//		}
//	}
//	//接下来去掉前导零
//	int start = 0;
//	while (start < len - 1 && res[start] == 0) start ++;//至少保留一位留给0
//	//接下来要将这个整型数组转化为字符串
//	char* result = (char*)malloc((len + 1) * sizeof(char));
//	for (int i = start; i < len; i++) {
//		result[i - start] = res[start] + '0';
//	}
//	result[len-start] = 0;
//	free(res);
//	return result;//注意在后续释放内存
//}

//分享一下第一次写的大数运算(采用递归，较深，且对内存地址的操作较多，或许不宜维护)
//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//void add(char* p, int n) {
//    int a = *p - '0';
//    int res = a + n;
//    if (res / 10) add(p - 1, res / 10);
//    *p = res % 10 + '0';
//}
//void product(char* p1, char* p2, char* p) {
//    int a = *p1 - '0', b = *p2 - '0';
//    int res = a * b;
//    if (res / 10) add(p - 1, res / 10);
//    add(p, res % 10);
//}
//char* multiply(char* num1, char* num2) {
//    int n = strlen(num1);
//    int m = strlen(num2);
//    char* res = (char*)malloc((n + m + 1) * sizeof(char));
//    if (res == NULL) return NULL;
//    memset(res, '0', n + m + 1);
//    char* p1 = num1 + n - 1;
//    char* p2 = num2 + m - 1;
//    char* p = res + n + m - 1;
//    for (int i = 0; i < n; i++) {
//        for (int j = 0; j < m; j++) {
//            product(p1 - i, p2 - j, p - i - j);
//        }
//    }
//    p = res;
//    *(res + n + m) = '\0';
//    while (*p == '0' && *(p + 1) != 0) {
//        p++;
//    }
//    char* pt = res;
//    for (; p < res + n + m + 1; pt++, p++) {
//        *pt = *p;
//    }
//    while (pt < res + n + m + 1)*(pt++) = 0;
//    return res;
//}