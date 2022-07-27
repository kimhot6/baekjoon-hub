#include<stdio.h>
#include<stdbool.h>
#define N 1000000
typedef struct {
	int x;
	int y;
}queue;
queue q[N];
queue ans[40000];
int main() {
	int n, m, r = 1, k = 0;
	bool swit = false, vis[200][200]={false}, key[26] = {false};
	char map[200][201];
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i++) scanf("%s", map[i]);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (map[i][j] == '@') {
				q[0].y = i; q[0].x = j; map[i][j] = '*'; swit = true; break;
			}
		}
		if (swit) break;
	}
	for (int f = 0; f - r; f = (f + 1) % N) {
		if (!vis[q[f].y][q[f].x]) {
			int y = q[f].y, x = q[f].x;
			if (map[y][x] >= 'A' && map[y][x] <= 'Z' && !key[map[y][x] - 'A']) {
				q[r].y = y; q[r].x = x; r = (r + 1) % N; continue;
			}
			vis[y][x] = true;
			ans[k].y = y + 1; ans[k++].x = x + 1;
			if (map[y][x] == '!') {
				printf("%d\n", k);
				for (int i = 0; i < k; i++) printf("%d %d\n", ans[i].y, ans[i].x);
				break;
			}
			if (map[y][x] >= 'a' && map[y][x] <= 'z') key[map[y][x] - 'a'] = true;
			if (y && map[y - 1][x] != '#') {
				q[r].y = y - 1; q[r].x = x; r = (r + 1) % N;
			}
			if (x && map[y][x - 1] != '#') {
				q[r].y = y; q[r].x = x - 1; r = (r + 1) % N;
			}
			if (y && map[y + 1][x] != '#') {
				q[r].y = y + 1; q[r].x = x; r = (r + 1) % N;
			}
			if (y && map[y][x + 1] != '#') {
				q[r].y = y; q[r].x = x + 1; r = (r + 1) % N;
			}
		}
	}
}