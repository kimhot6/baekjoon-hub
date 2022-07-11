#include<stdio.h>
#include<stdbool.h>
int main() {
	int t;
	scanf("%d", &t);
	while (t--) {
		int n, a[10001], p = 1;
		bool vis[10001] = { false };
		scanf("%d", &n);
		for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
		for (int k = 1;; k++) {
			if (vis[p]) {
				printf("0\n"); break;
			}
			vis[p] = true;
			if (a[p] == n) {
				printf("%d\n", k); break;
			}
			p = a[p];
		}
	}
}