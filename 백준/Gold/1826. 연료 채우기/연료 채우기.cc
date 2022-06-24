#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
struct stt {
	int a, b;
}st[10000];
int c1(const void* c, const void* d);
int c2(const void* c, const void* d);
int main() {
	int n, l, p, count = 0, j, h[10000];
	bool boo[10000] = { false }, res = true;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		scanf("%d%d", &st[i].a, &st[i].b);
		h[i] = i;
	}
	scanf("%d%d", &l, &p);
	qsort(st, n, sizeof(st[0]), c2);
	for (int i = 0; i < n; i++) {
		if (st[i].a > p) {
			qsort(h, i, sizeof(int), c1);
			for (j = 0; j < i; j++) {
				if (!boo[h[j]]) {
					p += st[h[j]].b;
					boo[h[j]] = true;
					count++;
					if (p >= st[i].a) break;
				}
			}
			if (j == i) {
				res = false; break;
			}
		}
		if (p >= l) break;
	}
	if (res && p < l) {
		qsort(h, n, sizeof(int), c1);
		for (j = 0; j < n; j++) {
			if (!boo[h[j]]) {
				p += st[h[j]].b;
				boo[h[j]] = true;
				count++;
				if (p >= l) break;
			}
		}
		if (j == n) res = false;
	}
	if (res) printf("%d", count);
	else printf("-1");
}
int c1(const void* c, const void* d) {
	return (st[*(int*)d].b - st[*(int*)c].b);
}
int c2(const void* c, const void* d) {
	return (((struct stt*)c)->a - ((struct stt*)d)->a);
}