#include<stdio.h>
#include<stdbool.h>
#define N 10000000
typedef struct {
	int x;
	int y;
	int t;
}queue;
queue q[N], fq[N];
bool vis[1000][1000], fvis[1000][1000];
int main() {
	int r, c, b = 0, p = 1, f = 0, a = 0;
	char maze[1000][1000];
	bool swit = false;
	scanf("%d%d", &r, &c);
	for (int i = 0; i < r; i++) scanf("%s", maze[i]);
	for (int i = 0; i < r; i++) {
		for (int j = 0; j < c; j++) {
			if (maze[i][j] == 'F') {
				fq[b].y = i; fq[b++].x = j;
			}
			else if (maze[i][j] == 'J') {
				q[0].y = i; q[0].x = j; maze[i][j] = '.';
			}
		}
	}
	for (int t = 0;!swit; t++) {
		for (;a!=b;a=(a+1)%N) {
			if (fq[a].t != t) break;
			int y = fq[a].y, x = fq[a].x;
			if (!fvis[y][x]) {
				fvis[y][x] = true; maze[y][x] = 'F';
				if (y && maze[y - 1][x] == '.') {
					fq[b].y = y - 1; fq[b].x = x; fq[b].t = t + 1; b = (b + 1) % N;
				}
				if (x && maze[y][x - 1] == '.') {
					fq[b].y = y; fq[b].x = x - 1; fq[b].t = t + 1; b = (b + 1) % N;
				}
				if (y < r - 1&& maze[y + 1][x] == '.') {
					fq[b].y = y + 1; fq[b].x = x; fq[b].t = t + 1; b = (b + 1) % N;
				}
				if (x < c - 1 && maze[y][x + 1] == '.') {
					fq[b].y = y; fq[b].x = x + 1; fq[b].t = t + 1; b = (b + 1) % N;
				}
			}
		}
		for (; q[f].t == t; f = (f + 1) % N) {
			int y = q[f].y, x = q[f].x;
			if (!vis[y][x] && maze[y][x] != 'F') {
				vis[y][x] = true;
				if (y == r - 1 || x == c - 1 || !y || !x) {
					printf("%d", t + 1); swit = true; break;
				}
				if (y && maze[y - 1][x] == '.') {
					q[p].y = y - 1; q[p].x = x; q[p].t = t + 1; p = (p + 1) % N;
				}
				if (x && maze[y][x - 1] == '.') {
					q[p].y = y; q[p].x = x - 1; q[p].t = t + 1; p = (p + 1) % N;
				}
				if (y < r - 1&& maze[y + 1][x] == '.') {
					q[p].y = y + 1; q[p].x = x; q[p].t = t + 1; p = (p + 1) % N;
				}
				if (x < c - 1 && maze[y][x + 1] == '.') {
					q[p].y = y; q[p].x = x + 1; q[p].t = t + 1; p = (p + 1) % N;
				}
			}
			if (f == p - 1) {
				printf("IMPOSSIBLE"); swit = true; break;
			}
		}
	}
}