#define _CRT_SECURE_NO_WARNINGS
//数字回文我们已经掌握，但字符串的翻转我们重视容易下标紊乱，这里理一下
//#include<stdio.h>
//void reverse(char* str, int a, int b) {
//	while (a < b) {
//		char temp = str[a];
//		str[a] = str[b];
//		str[b] = temp;
//		a++;
//		b--;
//	}
//}//当下标或是步骤容易搞混时，建议用while