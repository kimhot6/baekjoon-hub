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
			if (!q[i].p) {
				visited[0] = true;
				q[h].cnt = q[i].cnt + 1;
				q[h++].p = q[i].p + 1;
			}
			else {
				for (int j = 1; q[i].p * j <= 200000; j*=2) {
					if (!visited[q[i].p * j]) {
						visited[q[i].p * j] = true;
						for (int k = 0; k < 2; k++) q[h + k].cnt = q[i].cnt + 1;
						if (q[i].p * j - 1 >= 0) q[h++].p = q[i].p * j - 1;
						if (q[i].p * j + 1 <= 200000) q[h++].p = q[i].p * j + 1;
					}
				}
			}
		}
		if (visited[k]) {
			printf("%d", q[i].cnt); break;
		}
	}
}