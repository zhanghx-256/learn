#define _CRT_SECURE_NO_WARNINGS
//#include<stdio.h>
//int max(int* p, int k) {
//	int max = *(p+1);
//	for (int i = 0; i < k; i++) {
//		if (max < *(p + i)) max = *(p + i);
//	}
//	return max;
//}
//int main() {
//	int n, k;
//	scanf("%d%d", &n, &k);
//	static int a[200000] = { 0 };
//	for (int i = 0; i < n; i++) {
//		scanf("%d", &a[i]);
//	}
//	for (int i = 0; i < n - k + 1; i++) {
//		printf("%d ", max(&a[i], k));
//	}
//	return 0;
//}//时间复杂度为O(nk)

//#include <stdio.h>
//#define MAXN 200010

//int a[MAXN];
//int q[MAXN];          // 队列存下标
//int head = 0, tail = 0; // head 指向队首，tail 指向下一个空位
//
//int main() {
//    int n, k;
//    scanf("%d%d", &n, &k);
//    for (int i = 0; i < n; i++) scanf("%d", &a[i]);
//
//    for (int i = 0; i < n; i++) {
//        // 1. 保持队列单调递减：弹出队尾所有 ≤ a[i] 的元素
//        while (head < tail && a[q[tail - 1]] <= a[i]) {
//            tail--;
//        }
//        // 2. 当前元素下标入队
//        q[tail++] = i;
//
//        // 3. 移除已经滑出窗口的队首
//        if (q[head] <= i - k) {
//            head++;
//        }
//
//        // 4. 当窗口完全形成时（i >= k-1）输出当前窗口最大值
//        if (i >= k - 1) {
//            printf("%d ", a[q[head]]);
//        }
//    }
//    return 0;
//}
//时间复杂度为O(n)