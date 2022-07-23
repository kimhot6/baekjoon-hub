#include<stdio.h>
#include<stdbool.h>
typedef struct {
	int x;
	int y;
}queue;
queue q[100000];
bool vis[101][100][100];
int main() {
	int n, map[100][100], max = 0, min = 100, ans = 0;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &map[i][j]);
			max = max > map[i][j] ? max : map[i][j];
			min = min < map[i][j] ? min : map[i][j];
		}
	}
	for (int i = min - 1, cnt = 0; i < max; i++, cnt = 0) {
		for (int j = 0; j < n; j++) {
			for (int k = 0; k < n; k++) {
				if (map[j][k] > i && !vis[i][j][k]) {
					cnt++;
					q[0].y = j; q[0].x = k;
					for (int p = 0, r = 1; p < r; p++) {
						if (!vis[i][q[p].y][q[p].x]) {
							vis[i][q[p].y][q[p].x] = true;
							if (q[p].y && map[q[p].y - 1][q[p].x] > i) {
								q[r].y = q[p].y - 1; q[r++].x = q[p].x;
							}
							if (q[p].x && map[q[p].y][q[p].x - 1] > i) {
								q[r].y = q[p].y; q[r++].x = q[p].x - 1;
							}
							if (q[p].y < n - 1 && map[q[p].y + 1][q[p].x] > i) {
								q[r].y = q[p].y + 1; q[r++].x = q[p].x;
							}
							if (q[p].x < n - 1 && map[q[p].y][q[p].x + 1] > i) {
								q[r].y = q[p].y; q[r++].x = q[p].x + 1;
							}
						}
					}
				}
			}
		}
		ans = ans > cnt ? ans : cnt;
	}
	printf("%d", ans);
}