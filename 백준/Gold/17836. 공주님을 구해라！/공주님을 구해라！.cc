#include<stdio.h>
#include<stdbool.h>
#define N 100000
typedef struct {
	int x;
	int y;
	int cnt;
	int gram;
}queue;
int map[100][100];
bool vis[100][100][2];
queue q[N];
int main() {
	int n, m, t, r = 1;
	scanf("%d%d%d", &n, &m, &t);
	for (int i = 0; i < n; i++) for (int j = 0; j < m; j++) scanf("%d", &map[i][j]);
	for (int f = 0;; f = (f + 1) % N) {
		if (f == r) {
			printf("Fail"); break;
		}
		if (!vis[q[f].y][q[f].x][q[f].gram]) {
			if (q[f].y == n - 1 && q[f].x == m - 1) {
				if (q[f].cnt > t) {
					printf("Fail"); break;
				}
				printf("%d", q[f].cnt); break;
			}
			if (map[q[f].y][q[f].x] == 2) q[f].gram = 1;
			vis[q[f].y][q[f].x][q[f].gram] = true;
			if (!q[f].gram) {
				if (q[f].y && map[q[f].y - 1][q[f].x] != 1) {
					q[r].y = q[f].y - 1; q[r].x = q[f].x; q[r].cnt = q[f].cnt + 1; r = (r + 1) % N;
				}
				if (q[f].x && map[q[f].y][q[f].x - 1] != 1) {
					q[r].y = q[f].y; q[r].x = q[f].x - 1; q[r].cnt = q[f].cnt + 1; r = (r + 1) % N;
				}
				if (q[f].y < n - 1 && map[q[f].y + 1][q[f].x] != 1) {
					q[r].y = q[f].y + 1; q[r].x = q[f].x; q[r].cnt = q[f].cnt + 1; r = (r + 1) % N;
				}
				if (q[f].x < m - 1 && map[q[f].y][q[f].x + 1] != 1) {
					q[r].y = q[f].y; q[r].x = q[f].x + 1; q[r].cnt = q[f].cnt + 1; r = (r + 1) % N;
				}
			}
			else {
				if (q[f].y) {
					q[r].y = q[f].y - 1; q[r].x = q[f].x; q[r].cnt = q[f].cnt + 1; q[r].gram = 1; r = (r + 1) % N;
				}
				if (q[f].x) {
					q[r].y = q[f].y; q[r].x = q[f].x - 1; q[r].cnt = q[f].cnt + 1; q[r].gram = 1; r = (r + 1) % N;
				}
				if (q[f].y < n - 1) {
					q[r].y = q[f].y + 1; q[r].x = q[f].x; q[r].cnt = q[f].cnt + 1; q[r].gram = 1; r = (r + 1) % N;
				}
				if (q[f].x < m - 1) {
					q[r].y = q[f].y; q[r].x = q[f].x + 1; q[r].cnt = q[f].cnt + 1; q[r].gram = 1; r = (r + 1) % N;
				}
			}
		}
	}
}