#include<stdio.h>
#include<stdbool.h>
#define N 1000000
typedef struct {
	int x;
	int y;
	int cnt;
	bool wall;
}queue;
queue q[N];
int maze[1000][1000];
bool vis[1000][1000][2];
int main() {
	int n, m, r = 1, xx, yy;
	scanf("%d%d", &n, &m);
	scanf("%d%d%d%d", &q[0].y, &q[0].x, &yy, &xx);
	q[0].y--; q[0].x--; yy--; xx--;
	for (int i = 0; i < n; i++) for (int j = 0; j < m; j++) scanf("%d", &maze[i][j]);
	for (int i = 0;; i = (i + 1) % N) {
		if (i == r) {
			printf("-1"); break;
		}
		if (q[i].x == xx && q[i].y == yy) {
			printf("%d", q[i].cnt); break;
		}
		bool swit = false;
		if (q[i].wall) {
			if (!vis[q[i].y][q[i].x][1]) {
				vis[q[i].y][q[i].x][1] = true; swit = true;
			}
		}
		else if (!vis[q[i].y][q[i].x][0]) {
			vis[q[i].y][q[i].x][0] = true; swit = true;
		}
		if (swit) {
			if (q[i].y && !maze[q[i].y - 1][q[i].x]) {
				q[r].x = q[i].x; q[r].y = q[i].y - 1; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall; r = (r + 1) % N;
			}
			if (q[i].x && !maze[q[i].y][q[i].x - 1]) {
				q[r].x = q[i].x - 1; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall; r = (r + 1) % N;
			}
			if (q[i].y < n - 1 && !maze[q[i].y + 1][q[i].x]) {
				q[r].x = q[i].x; q[r].y = q[i].y + 1; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall; r = (r + 1) % N;
			}
			if (q[i].x < m - 1 && !maze[q[i].y][q[i].x + 1]) {
				q[r].x = q[i].x + 1; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall; r = (r + 1) % N;
			}
			if (!q[i].wall) {
				if (q[i].y && maze[q[i].y - 1][q[i].x]) {
					q[r].x = q[i].x; q[r].y = q[i].y - 1; q[r].cnt = q[i].cnt + 1; q[r].wall = true; r = (r + 1) % N;
				}
				if (q[i].x && maze[q[i].y][q[i].x - 1]) {
					q[r].x = q[i].x - 1; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = true; r = (r + 1) % N;
				}
				if (q[i].y < n - 1 && maze[q[i].y + 1][q[i].x]) {
					q[r].x = q[i].x; q[r].y = q[i].y + 1; q[r].cnt = q[i].cnt + 1; q[r].wall = true; r = (r + 1) % N;
				}
				if (q[i].x < m - 1 && maze[q[i].y][q[i].x + 1]) {
					q[r].x = q[i].x + 1; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = true; r = (r + 1) % N;
				}
			}
		}
	}
}