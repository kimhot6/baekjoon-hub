#include<stdio.h>
#include<stdbool.h>
int main() {
	int t;
	scanf("%d", &t);
	while (t--) {
		int n, m, num[101], q[101], f = 0, r, cnt = 1;
		scanf("%d%d", &n, &m);
		r = n;
		for (int i = 1; i <= n; i++) {
			scanf("%d", &num[i]);
			q[i] = i;
		}
		while (1) {
			int k;
			bool boo = true;
			if (f < r) {
				for (int i = f + 1; i <= r; i++) {
					if (num[q[i]] > num[q[(f + 1)%101]]) {
						boo = false; break;
					}
				}
			}
			else {
				k = (f + 1) % 101;
				while (k) {
					if (num[q[k]] > num[q[(f + 1)%101]]) {
						boo = false; break;
					}
					k = (k + 1) % 101;
				}
				if (boo) {
					for (; k <= r; k++) {
						if (num[q[k]] > num[q[(f + 1) % 101]]) {
							boo = false; break;
						}
					}
				}
			}
			if (boo) {
				if (q[(f + 1)%101] == m + 1) {
					printf("%d\n", cnt); break;
				}
				f = (f + 1) % 101;
				++cnt;
			}
			else {
				f = (f + 1) % 101; r = (r + 1) % 101;
				q[r] = q[f];
			}
		}
	}
}