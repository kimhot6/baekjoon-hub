#include<stdio.h>
#include<stdbool.h>
typedef struct {
	int x;
	int y;
}queue;
queue q[50000];
int main() {
	int w, h;
	scanf("%d %d", &w, &h);
	while (w || h) {
		int map[51][51], cnt = 0;
		bool vis[51][51] = {false};
		for (int i = 0; i < h; i++) for (int j = 0; j < w; j++) scanf("%d", &map[i][j]);
		for (int i = 0; i < h; i++) {
			for (int j = 0; j < w; j++) {
				if (map[i][j] && !vis[i][j]) {
					q[0].y = i; q[0].x = j; cnt++;
					for (int f = 0, r = 1; f < r; f++) {
						int x = q[f].x, y = q[f].y;
						if (!vis[y][x]) {
							vis[y][x] = true;
							if (y && map[y - 1][x]) {
								q[r].y = y - 1; q[r++].x = x;
							}
							if (x && map[y][x - 1]) {
								q[r].x = x - 1; q[r++].y =y;
							}
							if (y < h - 1 && map[y + 1][x]) {
								q[r].y = y + 1; q[r++].x = x;
							}
							if (x < w - 1 && map[y][x + 1]) {
								q[r].y = y; q[r++].x = x + 1;
							}
							if (y && x && map[y - 1][x - 1]) {
								q[r].y = y - 1; q[r++].x = x - 1;
							}
							if (y && x < w - 1 && map[y - 1][x + 1]) {
								q[r].y = y - 1; q[r++].x = x + 1;
							}
							if (y < h - 1 && x && map[y + 1][x - 1]) {
								q[r].y = y + 1; q[r++].x = x - 1;
							}
							if (y < h - 1 && x < w - 1 && map[y + 1][x + 1]) {
								q[r].y = y + 1; q[r++].x = x + 1;
							}
						}
					}
				}
			}
		}
		printf("%d\n", cnt);
		scanf("%d%d", &w, &h);
	}
}