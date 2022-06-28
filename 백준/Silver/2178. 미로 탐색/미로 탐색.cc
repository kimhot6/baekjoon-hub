#include<stdio.h>
#include<stdbool.h>
typedef struct {
	int x;
	int y;
	int cnt;
}coor;
coor q[100000]={0,0,1};
bool visited[100][100];
int main() {
	char map[100][101];
	int n, m, h = 1;
	scanf("%d%d", &n, &m);
	for(int i=0;i<n;i++) scanf("%s", map[i]);
	for (int i = 0;; i++) {
		if (!visited[q[i].y][q[i].x]) {
			visited[q[i].y][q[i].x] = true;
			if (visited[n - 1][m - 1]) {
				printf("%d", q[i].cnt); break;
			}
			// for (int j = 0; j < 4; j++) q[h + j].cnt = q[i].cnt + 1;
			if (q[i].x && map[q[i].y][q[i].x - 1] != '0') {
				q[h].x = q[i].x - 1; q[h].cnt = q[i].cnt + 1; q[h++].y = q[i].y;
			}
			if (q[i].y && map[q[i].y - 1][q[i].x] != '0') {
				q[h].x = q[i].x; q[h].cnt = q[i].cnt + 1; q[h++].y = q[i].y - 1;
			}
			if (q[i].x != m - 1 && map[q[i].y][q[i].x + 1] != '0') {
				q[h].x = q[i].x + 1; q[h].cnt = q[i].cnt + 1; q[h++].y = q[i].y;
			}
			if (q[i].y != n - 1 && map[q[i].y + 1][q[i].x] != '0') {
				q[h].x = q[i].x; q[h].cnt = q[i].cnt + 1; q[h++].y = q[i].y + 1;
			}
		}
	}
}