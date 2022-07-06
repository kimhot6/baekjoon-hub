#include<stdio.h>
#define N 100000
typedef struct {
	long long n;
	int cnt;
}queue;
queue q[N];
int main() {
	long long a, b;
	int res = 0, r = 1;
	scanf("%lld%lld", &a, &b);
	q[0].n = a; q[0].cnt = 1;
	for (int i = 0;i!=r; i=(i+1)%N) {
		if (q[i].n == b) {
			res = q[i].cnt; break;
		}
		if (q[i].n < b) {
			q[r].n = 2 * q[i].n; q[r].cnt = q[i].cnt + 1;
			r = (r + 1) % N;
			q[r].n = q[i].n * 10 + 1; q[r].cnt = q[i].cnt + 1;
			r = (r + 1) % N;
		}
	}
	if (res) printf("%d", res);
	else printf("-1");
}