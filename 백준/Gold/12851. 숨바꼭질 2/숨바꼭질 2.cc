#include<stdio.h>
#define N 20000000
typedef struct {
	int x;
	int t;
}queue;
queue q[N];
int vis[100001];
int main() {
	int n, k, r = 1, time = 100001, cnt = 0;
	scanf("%d%d", &n, &k);
	q[0].x = n;
	for (int f = 0;q[f].t<=time; f=(f+1)%N) {
		if (q[f].x == k) {
			time = q[f].t; cnt++;
		}
		if (!vis[q[f].x]||vis[q[f].x]==q[f].t) {
			vis[q[f].x] = q[f].t;
			if (q[f].x < 100000) {
				q[r].x = q[f].x + 1; q[r].t = q[f].t + 1; r = (r + 1) % N;
			}
			if (q[f].x > 0) {
				q[r].x = q[f].x - 1; q[r].t = q[f].t + 1; r = (r + 1) % N;
			}
			if (q[f].x < 50001) {
				q[r].x = q[f].x * 2; q[r].t = q[f].t + 1; r = (r + 1) % N;
			}
		}
	}
	printf("%d\n%d", time, cnt);
}