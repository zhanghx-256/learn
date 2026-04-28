#define _CRT_SECURE_NO_WARNINGS
//一般对于升序或降序数组
//基础模板
//int binaryseach(int* a,int n,int target) {
//	int left = 0, right = n - 1;
//	while (left <= right) {
//		int mid = left + (right - left) / 2;
//		if (a[mid] = target) return mid;//查找到返回下标
//		else if (a[mid] < target) left = mid + 1;
//		else right = mid - 1;
//	}
//	return -1;//查找失败返回-1
//}

//接下来我们写一个插入数字的函数
//int search_inset(int* a, int n, int target) {
//	int left = 0, right = n - 1;
//	while (left <= right) {//关于取不取等的问题可以假设查找值为最大值
//		int mid = left + (right - left) / 2;
//		if (a[mid] = target) return mid;
//		else if (a[mid] > target) left = mid + 1;
//		else right = mid - 1;
//	}
//	return left;
//}

