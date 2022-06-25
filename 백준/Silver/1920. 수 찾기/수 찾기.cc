#include<stdio.h>
#include<stdlib.h>

int bin(int fnum, int num[], int size) {
	int front = 0, rear = size - 1, mid;
	while (front <= rear) {
		mid = (front + rear) / 2;
		if (num[front] == fnum) return 1;
		if (num[rear] == fnum) return 1;
		if (num[mid] == fnum) return 1;
		if (num[mid] > fnum) rear = mid - 1;
		else front = mid + 1;
	}
	return 0;
}
int compare(const void* a, const void* b);
int main() {
	int n, num[100000], m, fnum[100000];
	scanf("%d", &n);
	for (int i = 0; i < n; i++) scanf("%d", &num[i]);
	qsort(num, n, sizeof(int), compare);
	scanf("%d", &m);
	for (int i = 0; i < m; i++) {
		int mid, left=0, right=n-1;
		scanf("%d", &fnum[i]);
		printf("%d\n",bin(fnum[i], num, n));
	}
}
int compare(const void* a, const void* b) {
	int num1 = *(int*)a;
	int num2 = *(int*)b;
	if (num1 > num2) return 1;
	if (num1 < num2) return -1;
	return 0;
}