#include<stdio.h>
#include<stdlib.h>
int num[500000];
int compare(const void* a, const void* b) {
	return *(int*)a - *(int*)b;
}
int main() {
	int n, m, find;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) scanf("%d", &num[i]);
	qsort(num, n, sizeof(int), compare);
	scanf("%d", &m);
	for (int i = 0; i < m; i++) {
		int f = 0, r = n - 1, m, res = 0;
		scanf("%d", &find);
		while (f <= r) {
			m = (f + r) / 2;
			if (num[m] == find) {
				res = 1; break;
			}
			if (num[m] < find) f = m + 1;
			else r = m - 1;
		}
		printf("%d ", res);
	}
}