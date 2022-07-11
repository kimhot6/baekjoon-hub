#include<stdio.h>
#include<stdbool.h>
#define N 1000000
typedef struct {
	int x;
	int y;
	int t;
}queue;
queue q[N];
int main() {
	int n, map[20][20], xx, yy, size = 2, cnt = 0, r, res = 0;
	bool swit = true;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			scanf("%d", &map[i][j]);
			if (map[i][j] == 9) {
				yy = i; xx = j; map[i][j] = 0;
			}
		}
	}
	while(swit) {
		int time = 1000;
		q[0].x = xx; q[0].y = yy; q[0].t = 0;
		r = 1;
		xx = -1;
		bool vis[20][20] = { false };
		for (int f = 0; q[f].t <= time; f = (f + 1) % N) {
			if (f == r) {
				if (xx < 0) swit = false;
				break;
			}
			if (!vis[q[f].y][q[f].x]) {
				vis[q[f].y][q[f].x] = true;
				if (map[q[f].y][q[f].x] && map[q[f].y][q[f].x] < size) {
					time = q[f].t;
					if (xx == -1) {
						xx = q[f].x; yy = q[f].y;
					}
					else if (q[f].y < yy) {
						xx = q[f].x; yy = q[f].y;
					}
					else if (q[f].y == yy && q[f].x < xx) {
						xx = q[f].x; yy = q[f].y;
					}
				}
				if (q[f].y && map[q[f].y - 1][q[f].x] <= size) {
					q[r].y = q[f].y - 1; q[r].x = q[f].x; q[r].t = q[f].t + 1; r = (r + 1) % N;
				}
				if (q[f].x && map[q[f].y][q[f].x - 1] <= size) {
					q[r].y = q[f].y; q[r].x = q[f].x - 1; q[r].t = q[f].t + 1; r = (r + 1) % N;
				}
				if (q[f].y < n - 1 && map[q[f].y + 1][q[f].x] <= size) {
					q[r].y = q[f].y + 1; q[r].x = q[f].x; q[r].t = q[f].t + 1; r = (r + 1) % N;
				}
				if (q[f].x < n - 1 && map[q[f].y][q[f].x + 1] <= size) {
					q[r].y = q[f].y; q[r].x = q[f].x + 1; q[r].t = q[f].t + 1; r = (r + 1) % N;
				}
			}
		}
		if (swit) {
			res += time;
			map[yy][xx] = 0;
			if (++cnt == size) {
				cnt = 0; size++;
			}
		}
	}
	printf("%d", res);
}