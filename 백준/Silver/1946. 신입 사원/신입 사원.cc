#include<stdio.h>
#include<stdlib.h>
int a[100000], b[100000];
int compare(const void* x, const void* y) {
	return a[* (int*)x] - a[* (int*)y];
}
int main() {
	int t;
	scanf("%d", &t);
	while (t--) {
		int n, h = 0, cnt = 1, p[100000];
		scanf("%d", &n);
		for (int i = 0; i < n; i++) {
			scanf("%d%d", &a[i], &b[i]);
			p[i] = i;
		}
		qsort(p, n, sizeof(int), compare);
		for (int i = 1; i < n; i++) {
			if (b[p[i]] < b[p[h]]) {
				cnt++; h = i;
			}
		}
		printf("%d\n", cnt);
	}
}