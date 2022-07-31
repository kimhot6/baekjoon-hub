#include<stdio.h>
int main() {
	int a, b, n, num[501] = {0}, arr[1000], dp[100] = {0}, res = 0;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		scanf("%d%d", &a, &b);
		num[a] = b;
	}
	for (int i = 1, p = 0; i < 501; i++) if (num[i]) arr[p++] = num[i];
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < i; j++) if (arr[i] > arr[j]) dp[i] = dp[i] > dp[j] + 1 ? dp[i] : dp[j] + 1;
		res = res > dp[i] ? res : dp[i];
	}
	printf("%d", n - res - 1);
}