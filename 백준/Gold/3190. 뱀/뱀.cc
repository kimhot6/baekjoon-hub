#include<stdio.h>
#include<stdbool.h>
typedef struct{
	int t;
	char w;
}coo;
int main() {
	int n, k, a, b, dir = 0, p = 0, l, tt, qx[10001]={1}, qy[10001]={1}, r = 1, f = 0;
	coo inf[100];
	bool map[101][101] = { false };
	scanf("%d%d", &n, &k);
	for (int i = 0; i < k; i++) {
		scanf("%d%d", &a, &b);
		map[a][b] = true;
	}
	scanf("%d", &l);
	for (int i = 0; i < l; i++) {
		scanf("%d", &inf[i].t);
		getchar();
		scanf("%c", &inf[i].w);
	}
	for (tt = 1;; tt++) {
		bool boo = false;
		if (!dir) {
			qx[r] = qx[r - 1] + 1; qy[r] = qy[r - 1];
		}
		else if (dir == 1) {
			qx[r] = qx[r - 1]; qy[r] = qy[r - 1] + 1;
		}
		else if (dir == 2) {
			qx[r] = qx[r - 1] - 1; qy[r] = qy[r - 1];
		}
		else {
			qx[r] = qx[r - 1]; qy[r] = qy[r - 1] - 1;
		}
		if (!qx[r] || qx[r] > n || !qy[r] || qy[r] > n) break;
		for (int i = f; i != r; i=(i+1)%10001) {
			if (qx[i] == qx[r] && qy[i] == qy[r]) {
				boo = true; break;
			}
		}
		if (boo) break;
		if (map[qy[r]][qx[r]]) map[qy[r]][qx[r]] = false;
		else f = (f + 1) % 10001;
		r = (r + 1) % 10001;
		if (tt == inf[p].t) {
			if (inf[p++].w == 'L') dir = (dir + 3) % 4;
			else dir = (dir + 1) % 4;
		}
	}
	printf("%d", tt);
}