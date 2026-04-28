#define _CRT_SECURE_NO_WARNINGS
////进制转换（有A进制到B进制）
//#include<stdio.h>
//#include<string.h>
////将字符转化为数值
//int char_to_num(char c) {
//	if (c >= '0' && c <= '9') return c - '0';
//	else if (c >= 'A' && c <= 'Z') return c - 'A' + 10;
//	else if (c >= 'a' && c <= 'z') return c - 'a' + 10;
//	else return -1;
//}
////将数值转化为字符
//char num_to_char(int n) {
//	if (n >= 0 && n <= 9) return n + '0';
//	else return n - 10 + 'A';
//}
////将A进制转化为十进制
//long long from(char* str, int A) {
//	long long res = 0;
//	for (int i = 0; str[i] != 0; i++) {
//		int temp = char_to_num(str[i]);
//		if (temp < 0 || temp >= A) return -1;
//		res = temp + res * A;
//	}
//	return res;
//}
////将十进制转化为B进制
//void to(long long num, int B, char* out) {
//	int idx = 0;
//	char temp[300] = { 0 };
//	if (!num) {
//		out[0] = '0';
//		out[1] = 0;
//		return;
//	}
//	while (num) {
//		temp[idx++] = num_to_char(num % B);
//		num /= B;
//	}
//	for (int i = 0; i < idx; i++) {
//		out[i] = temp[idx - 1 - i];
//	}
//	out[idx] = 0;
//}
////建立通用型
//void function(char* str, int A, int B, char* des) {
//	long long num = from(str, A);
//	if (num == -1) {
//		strcpy(des, "ERROR");
//		return;
//	}
//	to(num, B, des);
//}
////测试输入输出
//int main() {
//	int A, B;
//	char str[300] = { 0 };
//	scanf("%s", str);
//	scanf("%d%d", &A, &B);
//	printf("%d\n", from(str, A));
//	char des[300] = { 0 };
//	function(str, A, B, des);
//	printf("%s\n", des);
//	return 0;
//}