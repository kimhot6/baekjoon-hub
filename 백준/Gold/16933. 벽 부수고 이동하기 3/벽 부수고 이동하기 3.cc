#include<stdio.h>
#include<stdbool.h>
#define N 10000000
typedef struct {
	int x;
	int y;
	int cnt;
	int wall;
	bool tem;
}queue;
queue q[N];
char maze[1000][1001];
bool vis[1000][1000][11];
int main() {
	int n, m, r = 1, k;
	scanf("%d%d%d", &n, &m, &k);
	for (int i = 0; i < n; i++) scanf("%s", maze[i]);
	for (int i = 0;; i = (i + 1) % N) {
		if (i == r) {
			printf("-1"); break;
		}
		if (q[i].x == m - 1 && q[i].y == n - 1) {
			printf("%d", q[i].cnt + 1); break;
		}
		if (!vis[q[i].y][q[i].x][q[i].wall]) {
			vis[q[i].y][q[i].x][q[i].wall] = true;
			if (q[i].y && maze[q[i].y - 1][q[i].x] != '1') {
				q[r].x = q[i].x; q[r].y = q[i].y - 1; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall; r = (r + 1) % N;
			}
			if (q[i].x && maze[q[i].y][q[i].x - 1] != '1') {
				q[r].x = q[i].x - 1; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall; r = (r + 1) % N;
			}
			if (q[i].y < n - 1 && maze[q[i].y + 1][q[i].x] != '1') {
				q[r].x = q[i].x; q[r].y = q[i].y + 1; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall; r = (r + 1) % N;
			}
			if (q[i].x < m - 1 && maze[q[i].y][q[i].x + 1] != '1') {
				q[r].x = q[i].x + 1; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall; r = (r + 1) % N;
			}
			if (q[i].cnt % 2) {
				q[r].x = q[i].x; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall; q[r].tem = true; r = (r + 1) % N;
			}
			if (q[i].cnt % 2 == 0 && q[i].wall < k) {
				if (q[i].y && maze[q[i].y - 1][q[i].x] == '1') {
					q[r].x = q[i].x; q[r].y = q[i].y - 1; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall + 1; r = (r + 1) % N;
				}
				if (q[i].x && maze[q[i].y][q[i].x - 1] == '1') {
					q[r].x = q[i].x - 1; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall + 1; r = (r + 1) % N;
				}
				if (q[i].y < n - 1 && maze[q[i].y + 1][q[i].x] == '1') {
					q[r].x = q[i].x; q[r].y = q[i].y + 1; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall + 1; r = (r + 1) % N;
				}
				if (q[i].x < m - 1 && maze[q[i].y][q[i].x + 1] == '1') {
					q[r].x = q[i].x + 1; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall + 1; r = (r + 1) % N;
				}
			}
		}
		else if (q[i].tem) {
			if (q[i].cnt % 2 == 0 && q[i].wall < k) {
				if (q[i].y && maze[q[i].y - 1][q[i].x] == '1') {
					q[r].x = q[i].x; q[r].y = q[i].y - 1; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall + 1; r = (r + 1) % N;
				}
				if (q[i].x && maze[q[i].y][q[i].x - 1] == '1') {
					q[r].x = q[i].x - 1; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall + 1; r = (r + 1) % N;
				}
				if (q[i].y < n - 1 && maze[q[i].y + 1][q[i].x] == '1') {
					q[r].x = q[i].x; q[r].y = q[i].y + 1; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall + 1; r = (r + 1) % N;
				}
				if (q[i].x < m - 1 && maze[q[i].y][q[i].x + 1] == '1') {
					q[r].x = q[i].x + 1; q[r].y = q[i].y; q[r].cnt = q[i].cnt + 1; q[r].wall = q[i].wall + 1; r = (r + 1) % N;
				}
			}
		}
	}
}