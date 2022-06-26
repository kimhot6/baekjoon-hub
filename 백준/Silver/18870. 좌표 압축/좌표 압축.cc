#include<stdio.h>
#include<stdlib.h>
int x[1000000], y[1000000];
int compare(const void* a, const void* b) {
	return (*(int*)a - *(int*)b);
}
int unique(int size) {
	int i, j = 0;
	for (i = 1; i < size; i++) if (y[j] - y[i]) y[++j] = y[i];
	return j;
}
int bisearch(int ele, int l, int r) {
	int m = (l + r) / 2;
	if (ele > y[m]) return bisearch(ele, m + 1, r);
	if (ele < y[m]) return bisearch(ele, l, m - 1);
	return m;
}
int main() {
	int n, cnt;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		scanf("%d", &x[i]); y[i] = x[i];
	}
	qsort(y, n, sizeof(int), compare);
	cnt = unique(n);
	for (int i = 0; i < n; i++) {
		printf("%d ",bisearch(x[i], 0, cnt));
	}
}