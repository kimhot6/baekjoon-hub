#include<stdio.h>
#include<stdbool.h>
int n, m, l[1001][999], p[1001]={0}, cnt = 0;
int main() {
	bool vis[1001] = { false };
	scanf("%d%d", &n, &m);
	for (int i = 0; i < m; i++) {
		int u, v;
		scanf("%d%d", &u, &v);
		l[u][p[u]++] = v;
		l[v][p[v]++] = u;
	}
	for (int i = 1; i <= n; i++) {
		if (!vis[i]) {
			cnt++;
			int s[100000], t = 0;
			s[t++] = i;
			while (t--) {
				int tem = s[t];
				for (int j = 0; j < p[tem]; j++) {
					if (!vis[l[tem][j]]) {
						s[t++] = l[tem][j]; vis[l[tem][j]] = true;
					}
				}
			}
		}
	}
	printf("%d", cnt);
}