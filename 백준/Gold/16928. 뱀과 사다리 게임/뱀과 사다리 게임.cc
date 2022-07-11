#include<stdio.h>
#define N 10000000
typedef struct {
	int p;
	int t;
}queue;
queue q[N] = {1};
int vis[100];
int main() {
	int n, m, x[15], y[15], u[15], v[15], r = 1;
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i++) scanf("%d%d", &x[i], &y[i]);
	for (int i = 0; i < m; i++) scanf("%d%d", &u[i], &v[i]);
	for (int f = 0;; f = (f + 1) % N) {
		if (!vis[q[f].p] || vis[q[f].p] > q[f].t) {
			vis[q[f].p] = q[f].t;
			for (int i = 0; i < n; i++) {
				if (x[i] == q[f].p) {
					q[f].p = y[i]; break;
				}
			}
			for (int i = 0; i < m; i++) {
				if (u[i] == q[f].p) {
					q[f].p = v[i]; break;
				}
			}
			if (q[f].p == 100) {
				printf("%d", q[f].t); break;
			}
			for (int i = 1; i <= 6; i++, r = (r + 1) % N) {
				if (q[f].p + i > 100) break;
				q[r].p = q[f].p + i; q[r].t = q[f].t + 1;
			}
		}
	}
}