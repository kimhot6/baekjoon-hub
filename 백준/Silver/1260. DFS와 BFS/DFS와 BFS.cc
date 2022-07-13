#include<stdio.h>
#include<stdbool.h>
#include<stdlib.h>
#define N 1000000
int c1(const void* a, const void* b) {
	return *(int*)b - *(int*)a;
}
int c2(const void* a, const void* b) {
	return *(int*)a - *(int*)b;
}
int s[N];
int main() {
	int n, m, v, a[10000], b[10000], p = 0, r = 1;
	bool avis[1001] = { false }, viss[1001] = { false };
	scanf("%d%d%d", &n, &m, &v);
	for (int i = 0; i < m; i++) scanf("%d%d", &a[i], &b[i]);
	s[p++] = v;
	while (p--) {
		if (!avis[s[p]]) {
			avis[s[p]] = true;
			int cnt = 0, tem = s[p];
			bool vis[1001] = { false };
			printf("%d ", s[p]);
			for (int i = 0; i < m; i++) {
				if (a[i] == tem && !avis[b[i]] && !vis[b[i]]) {
					vis[b[i]] = true; s[p + cnt++] = b[i];
				}
				else if (b[i] == tem && !avis[a[i]] && !vis[a[i]]) {
					vis[a[i]] = true; s[p + cnt++] = a[i];
				}
			}
			qsort(s + p, cnt, sizeof(int), c1);
			p += cnt;
		}
	}
	printf("\n");
	s[0] = v; viss[v] = true;
	for (int f = 0; f < r; f++) {
		int cnt = 0;
		printf("%d ", s[f]);
		for (int i = 0; i < m; i++) {
			if (a[i] == s[f] && !viss[b[i]]) {
				viss[b[i]] = true; s[r + cnt++] = b[i];
			}
			else if (b[i] == s[f] && !viss[a[i]]) {
				viss[a[i]] = true; s[r + cnt++] = a[i];
			}
		}
		qsort(s + r, cnt, sizeof(int), c2);
		r += cnt;
	}
}