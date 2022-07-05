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
		int n, h, cnt = 1, p[100000];
		scanf("%d", &n);
		for (int i = 0; i < n; i++) {
			scanf("%d%d", &a[i], &b[i]);
			p[i] = i;
		}
		qsort(p, n, sizeof(int), compare);
        h=b[p[0]];
		for (int i = 1; i < n; i++) {
			if (b[p[i]] < h) {
				cnt++; h = b[p[i]];
			}
		}
		printf("%d\n", cnt);
	}
}