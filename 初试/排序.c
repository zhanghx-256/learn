#define _CRT_SECURE_NO_WARNINGS
//还在苦苦排序？
//今天学数组排序的函数
#include <stdlib.h>
#include<stdio.h>
#include<string.h>
//void qsort(void* base, size_t num, size_t size,
//    int (*compar)(const void*, const void*));//base是地址，num是元素个数,size是元素的大小(char是1),compar是比较的方式，需要自己定义
//字符数组的比较函数可以这样写
//int cmp_char(const void* a, const void* b) {
//    return *(char*)a - *(char*)b;
//}
//int main() {
//    char str[20] = "cbdefg";
//    qsort(str, strlen(str), sizeof(char), cmp_char);
//    printf("%s", str);
//    return 0;
//}


//比较字符的函数
static int cmp_char(const void* a, const void* b) {
	return *(char*)a - *(char*)b;
}
//比较整数（升序）
int cmp_int1(const void* a, const void* b) {
	return *(int*)a - *(int*)b;
}
//降序
int cmp_int2(const void* a, const void* b) {
	return *(int*)b - *(int*)a;
}
//比较字符串（即对strcmp函数进行指针化的操作）
int cmp_str(const void* a, const void* b) {
	//在使用中a，b都是二重指针
	char* sa = *(char**)a;//对其指定类型是需要使用二重的，但直接一次，因为我们需要的是数组的首地址
	char* sb = *(char**)b;
	return strcmp(sa, sb);
}
//比较浮点数(升序）
int cmp_double(const void* a, const void* b) {
	double da = *(double*)a;
	double db = *(double*)b;
	//由于浮点数相减与零比较会有误差
	if (da > db) return 1;
	else if (da < db) return -1;
	else return 0;
}
//比较结构体(按某一成员)
struct Student {
	int id;
	char name[20];
};
int cmp_struct(const void* a, const void* b) {
	struct Student* sa = (struct Student*)a;
	struct Student* sb = (struct Student*)b;
	return sa->id - sb->id;
}
//当然，我们可以直接把结构体定义为新名字
//typedef struct {
//	int id;
//	char name[20];
//} Student;//定义该结构体为Student，这样后续就不用一直写道struct
//
//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//int cmp_str(const void* a, const void* b) {
//	char* sa = *(char**)a;
//	char* sb = *(char**)b;
//	return strcmp(sa, sb);
//}
//int main() {
//	int n;
//	scanf("%d", &n);
//	char** p = (char**)malloc(n * sizeof(char*));
//	int t = n;
//	while (t--) {
//		p[t] = (char*)malloc(30 * sizeof(char));
//		scanf("%s", *(p + t));
//	}
//	qsort(p, n, sizeof(char*), cmp_str);
//	for (int i = 0; i < n; i++) {
//		printf("%s\n", *(p + i));
//	}
//	return 0;
//}