#include<stdio.h>
#include<stdbool.h>
#define N 4000000
typedef struct {
	int x;
	int y;
}tem;
tem q[N], st[N];
bool vis[1000][1000];
int num[1000][1000];
char map[1000][1001];
int main() {
	int n, m;
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i++) scanf("%s", map[i]);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (map[i][j] == '0' && !vis[i][j]) {
				bool svis[1000][1000] = { false };
				int p = 0, cnt = 0;
				q[0].x = j; q[0].y = i;
				for (int f = 0, r = 1;; f++) {
					int y = q[f].y, x = q[f].x;
					if (!vis[y][x]) {
						vis[y][x] = true; cnt++;
						if (y) {
							if (map[y - 1][x] == '0') {
								q[r].y = y - 1; q[r++].x = x;
							}
							else if(!svis[y - 1][x]) {
								st[p].x = x; st[p++].y = y - 1; svis[y - 1][x] = true;
							}
						}
						if (x) {
							if (map[y][x - 1] == '0') {
								q[r].y = y; q[r++].x = x - 1;
							}
							else if(!svis[y][x - 1]) {
								st[p].x = x - 1; st[p++].y = y; svis[y][x - 1] = true;
							}
						}
						if (y < n - 1) {
							if (map[y + 1][x] == '0') {
								q[r].y = y + 1; q[r++].x = x;
							}
							else if(!svis[y + 1][x]) {
								st[p].y = y + 1; st[p++].x = x; svis[y + 1][x] = true;
							}
						}
						if (x < m - 1) {
							if (map[y][x + 1] == '0') {
								q[r].y = y; q[r++].x = x + 1;
							}
							else if(!svis[y][x + 1]) {
								st[p].y = y; st[p++].x = x + 1; svis[y][x + 1] = true;
							}
						}
					}
					if (f == r - 1) {
						while (p--) {
							num[st[p].y][st[p].x] += cnt;
						}
						break;
					}
				}
			}
		}
	}
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (map[i][j] == '1') {
				map[i][j] = (map[i][j] - '0' + num[i][j]) % 10 + '0';
			}
		}
		printf("%s\n", map[i]);
	}
}