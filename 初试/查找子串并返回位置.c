#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//#include<string.h>
//int main() {
//	char str0[100] = {0}, str[100] = {0};
//	scanf("%s%s", str0, str);
//	char* p = strstr(str0, str);
//	if (p) printf("%ld\n", p - str0);
//	else printf("-1\n");
//}
//我们可以用他来寻找句子中的某一单词并返回第一个的位置

//如何切割出每一个单词呢
//利用strtok
//2. 工作原理
//strtok 内部维护了一个静态指针，用来记录上一次分割到的位置。它的工作流程如下：
//
//第一次调用：你传入要分割的字符串 str，strtok 会：
//
//跳过开头的所有分隔符（即 delim 中的字符）。
//
//从第一个非分隔符字符开始，直到遇到下一个分隔符或字符串末尾，将这个区间作为一个令牌。
//
//将令牌末尾的字符替换为 '\0'（修改原字符串！），然后返回令牌的起始指针。
//
//内部指针指向令牌结束后的下一个字符。
//
//后续调用：你传入 NULL，strtok 会继续从上次保存的位置开始，重复上述过程，直到找不到更多令牌。
//
//没有更多令牌：当到达字符串末尾，返回 NULL。
//#include<stdio.h>
//#include<string.h>
//int main() {
//	char str[]="Hello, world! How are you?";
//	const char* delim = " .?!,";
//	char* word = strtok(str, delim);
//	while (word != NULL) {
//		printf("%s\n", word);
//		word = strtok(NULL, delim);
//	}
//	return 0;
//}
//注意字符串str已被修改