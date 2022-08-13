#include<stdio.h>

int main(void) {
	int n, stair[301]={0}, dp[301]={0};
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) scanf("%d", &stair[i]);
	dp[1] = stair[1];
	dp[2] = stair[1] + stair[2];
	for (int i = 3; i <= n; i++) {
		int a, b, max;
		a = dp[i - 3] + stair[i] + stair[i - 1];
		b = dp[i - 2] + stair[i];
		max = a;
		if (max < b) max = b;
		dp[i] = max;
	}
	printf("%d", dp[n]);

	return 0;
}