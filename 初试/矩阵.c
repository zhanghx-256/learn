#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<math.h>
//转置矩阵
//生成新矩阵(适用于所有类型的二维矩阵)
int** transposition1(int** matrix, int m, int n) {
	int** res = (int**)malloc(n * sizeof(int*));
	for (int i = 0; i < m; i++) {
		res[i] = (int*)malloc(m * sizeof(int));
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			res[j][i]=matrix[i][j];
		}
	}
	return res;
}
//原地修改矩阵(只适用于正方形)
void transposition2(int** matrix, int m) {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < i; j++) {
			int t = matrix[i][j];
			matrix[i][j] = matrix[j][i];
			matrix[j][i] = t;
		}
	}
}
//水平翻转矩阵(一般需要原地修改)
void flip_horizontal(int** matrix ,int m, int n) {
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n - 1 - j; j++) {
			int t = matrix[i][j];
			matrix[i][j] = matrix[i][n - 1 - j];
			matrix[i][n - 1 - j] = t;
		}
	}
}
//垂直翻转
void flip_vertical(int** matrix, int m, int n) {
	for (int i = 0; i < m - 1 - i; i++) {
		for (int j = 0; j < n; j++) {
			int t = matrix[i][j];
			matrix[i][j] = matrix[m - 1 - i][j];
			matrix[m - 1 - i][j] = t;
		}
	}
}
//旋转矩阵
//生成新矩阵(行列交换)
//以顺时针为例
int** rotate1(int** matrix, int m, int n) {
	int** res = (int**)malloc(n * sizeof(int*));
	for (int i = 0; i < n; i++) {
		res[i] = (int*)malloc(m * sizeof(int));
	}
	for (int i = 0; i < m; i++) {
		for (int j = 0; j < n; j++) {
			res[j][n - 1 - i] = matrix[i][j];
		}
	}
	return res;
}
//原地修改(转置+翻转)(原地修改仅适用于正方形)
//顺时针为水平翻转，逆时针为垂直翻转
void rotate2(int** matrix, int n) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < i; j++) {
			int t = matrix[i][j];
			matrix[i][j] = matrix[j][i];
			matrix[j][i] = t;
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n - 1 - j; j++) {
			int t = matrix[i][j];
			matrix[i][j] = matrix[i][n - 1 - j];
			matrix[i][n - 1 - j] = t;
		}
	}
}
//螺旋遍历
//遍历的话用较为通用的边界收缩
//较为特殊的是须判断还有没有行列，不然如果len>m*n会覆写(行列退化)
int* spiral_traverse(int** matrix, int m, int n) {
	int len = m * n;
	int* res = (int*)malloc(len * sizeof(int));
	int top = 0, bottom = m - 1, left = 0, right = n - 1;
	int idx = 0;
	while (top <= bottom && left <= right) {
		for(int j=left;j<=right;j++){
			res[idx++] = matrix[top][j];
		}
		top++;
		for (int i = top; i <= bottom; i++) {
			res[idx++] = matrix[i][right];
		}
		right--;
		if(top <= bottom){
			for (int j = right; j >= left; j--) {
				res[idx++] = matrix[bottom][j];
			}
			bottom--;
		}
		if(left <= right){
			for (int i = bottom; i >= top; i--) {
				res[idx++] = matrix[i][left];
			}
			left++;
		}
	}
	return res;
}
//螺旋填充
int** spiral_fill(int* nums, int len, int m, int n) {
	int** matrix = (int**)malloc(m * sizeof(int*));
	for (int i = 0; i < m; i++) {
		matrix[i] = (int*)calloc(n, sizeof(int));
	}
	int top = 0, bottom = m - 1, left = 0, right = n - 1;
	int idx = 0;
	while (top <= bottom && left <= right) {
		for (int j = left; j <= right; j++) {
			matrix[top][j] = nums[idx++];
			if (idx == len) return matrix;
		}
		top++;
		for (int i = top; i <= bottom; i++) {
			matrix[i][right] = nums[idx++];
			if (idx == len) return matrix;
		}
		right--;
		if(top<=bottom){
			for (int j = right; j >= left; j--) {
				matrix[bottom][j] = nums[idx++];
				if (idx == len) return matrix;
			}
			bottom--;
		}
		if(left<=right){
			for (int i = bottom; i >= top; i--) {
				matrix[i][left] = nums[idx++];
				if (idx == len) return matrix;
			}
			left++;
		}
	}
	return matrix;
}
//杨辉三角
int** generate(int numRows, int* returnSize, int** returnColumnSizes) {
	int n = numRows;
	*returnSize = n;
	*returnColumnSizes = (int*)malloc(n * sizeof(int));
	int** res = (int**)malloc(n * sizeof(int*));
	for (int i = 0; i < n; i++) {
		(*returnColumnSizes)[i] = i + 1;
		res[i] = (int*)malloc((i + 1) * sizeof(int));
	}
	res[0][0] = 1;
	for (int i = 1; i < n; i++) {
		int j = 0;
		res[i][j++] = 1;
		for (; j < i; j++) {
			res[i][j] = res[i - 1][j - 1] + res[i - 1][j];
		}
		res[i][j] = 1;
	}
	return res;
}