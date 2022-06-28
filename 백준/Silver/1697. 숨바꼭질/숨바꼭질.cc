#include<stdio.h>
#include<stdbool.h>
typedef struct {
	long long p;
	int cnt;
} queue;
queue q[1000000];
bool visited[200001];
int main() {
	int h = 1;
	long long k;
	scanf("%lld%lld", &q[0].p, &k);
	for (int i = 0;; i++) {
		if (!visited[q[i].p]) {
			visited[q[i].p] = true;
			if (visited[k]) {
				printf("%d", q[i].cnt); break;
			}
			for (int j = 0; j < 3; j++) q[h + j].cnt = q[i].cnt + 1;
			if (q[i].p - 1 >= 0) q[h++].p = q[i].p - 1;
			if (q[i].p + 1 <= 200000) q[h++].p = q[i].p + 1;
			if (q[i].p <= 100000) q[h++].p = q[i].p * 2;
		}
	}
}