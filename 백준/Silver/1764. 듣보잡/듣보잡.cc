#include<stdio.h>
#include<string.h>
#include<stdlib.h>
char hear[500000][21], see[500000][21];
int p[500000], h[500000];
int c1(const void* a, const void* b) {
	return strcmp(hear[*(int*)a], hear[*(int*)b]);
}
int c2(const void* a, const void* b) {
	return strcmp(see[*(int*)a], see[*(int*)b]);
}
int main() {
	int n, m, cnt = 0;
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i++) {
		scanf("%s", hear[i]);
		p[i] = i;
	}
	qsort(p, n, sizeof(int), c1);
	for (int i = 0; i < m; i++) {
		int f = 0, r = n - 1, m;
		scanf("%s", see[i]);
		while (f <= r) {
			m = (f + r) / 2;
			if (!strcmp(hear[p[m]], see[i])) {
				h[cnt++]=i; break;
			}
			if (strcmp(hear[p[m]], see[i]) > 0) r = m - 1;
			else f = m + 1;
		}
	}
	qsort(h, cnt, sizeof(int), c2);
	printf("%d\n", cnt);
	for (int i = 0; i < cnt; i++) printf("%s\n", see[h[i]]);
}