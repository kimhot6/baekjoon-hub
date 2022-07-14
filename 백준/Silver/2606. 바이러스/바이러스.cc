#include<stdio.h>
#include<stdbool.h>
int main() {
	int n, m, a[10000], b[10000], s[10001], p = 0, cnt = 0;
	bool vis[101] = { false };
	scanf("%d%d", &n, &m);
	for (int i = 0; i < m; i++) scanf("%d%d", &a[i], &b[i]);
	s[p++] = 1;
	while (p--) {
		if (!vis[s[p]]) {
			cnt++;
			vis[s[p]] = true;
			int tem = s[p];
			for (int i = 0; i < m; i++) {
				if (a[i] == tem && !vis[b[i]]) s[p++] = b[i];
				else if (b[i] == tem && !vis[a[i]]) s[p++] = a[i];
			}
		}
	}
	printf("%d", cnt - 1);
}