#include<stdio.h>
#include<stdbool.h>
int main() {
	bool prime[1001] = {false};
	int n, k, cnt = 0, res;
	scanf("%d%d", &n, &k);
	for (int i = 2; i <= n; i++) {
		if (!prime[i]) {
			if (++cnt == k) {
				res = i; break;
			}
			for (int j = 2; i * j <= n; j++) {
				if (!prime[i * j]) {
					prime[i * j] = true;
					if (++cnt == k) res = i * j;
				}
			}
		}
	}
	printf("%d", res);
}