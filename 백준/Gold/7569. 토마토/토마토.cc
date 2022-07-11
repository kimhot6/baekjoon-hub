#include<stdio.h>
#define N 4000000
typedef struct {
	int h;
	int x;
	int y;
	int t;
}queue;
queue q[N];
int tot[100][100][100];
int main() {
	int n, m, hh, r = 0, res = 0;
	scanf("%d%d%d", &m, &n, &hh);
	for (int k = 0; k < hh; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				scanf("%d", &tot[k][i][j]);
				if (tot[k][i][j] == 1) {
					q[r].h = k; q[r].y = i; q[r].x = j; q[r++].t = 1;
				}
			}
		}
	}
	for (int f = 0; f != r ; f = (f + 1) % N) {
		if (!tot[q[f].h][q[f].y][q[f].x] || tot[q[f].h][q[f].y][q[f].x] == 1) {
			tot[q[f].h][q[f].y][q[f].x] = q[f].t;
			if (q[f].y && !tot[q[f].h][q[f].y - 1][q[f].x]) {
				q[r].h = q[f].h;  q[r].y = q[f].y - 1; q[r].x = q[f].x; q[r].t = q[f].t + 1; r = (r + 1) % N;
			}
			if (q[f].x && !tot[q[f].h][q[f].y][q[f].x - 1]) {
				q[r].h = q[f].h; q[r].y = q[f].y; q[r].x = q[f].x - 1; q[r].t = q[f].t + 1; r = (r + 1) % N;
			}
			if (q[f].y < n - 1 && !tot[q[f].h][q[f].y + 1][q[f].x]) {
				q[r].h = q[f].h; q[r].y = q[f].y + 1; q[r].x = q[f].x; q[r].t = q[f].t + 1; r = (r + 1) % N;
			}
			if (q[f].x < m - 1 && !tot[q[f].h][q[f].y][q[f].x + 1]) {
				q[r].h = q[f].h; q[r].y = q[f].y; q[r].x = q[f].x + 1; q[r].t = q[f].t + 1; r = (r + 1) % N;
			}
			if (q[f].h && !tot[q[f].h - 1][q[f].y][q[f].x]) {
				q[r].h = q[f].h - 1; q[r].y = q[f].y; q[r].x = q[f].x; q[r].t = q[f].t + 1; r = (r + 1) % N;
			}
			if (q[f].h < hh - 1 && !tot[q[f].h + 1][q[f].y][q[f].x]) {
				q[r].h = q[f].h + 1; q[r].y = q[f].y; q[r].x = q[f].x; q[r].t = q[f].t + 1; r = (r + 1) % N;
			}
		}
	}
	for (int k = 0; k < hh; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < m; j++) {
				if (!tot[k][i][j]) {
					res = -1; break;
				}
				if (tot[k][i][j] > res) res = tot[k][i][j];
			}
			if (res < 0) break;
		}
		if (res < 0) {
			res = 0; break;
		}
	}
	printf("%d", res - 1);
}