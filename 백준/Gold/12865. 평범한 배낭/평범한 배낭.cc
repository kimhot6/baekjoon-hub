#include<stdio.h>
#include<string.h>
int dp[101][100001];
int main() {
	int n, k, w, v;
	scanf("%d%d", &n, &k);
	for (int i = 1; i <= n; i++) {
		scanf("%d%d", &w, &v);
		if (w <= k) {
			memcpy(dp[i], dp[i - 1], sizeof(int) * w);
			for (int j = w; j <= k; j++) {
				if (dp[i - 1][j] < dp[i - 1][j - w] + v) dp[i][j] = dp[i - 1][j - w] + v;
				else dp[i][j] = dp[i - 1][j];
			}
		}
		else memcpy(dp[i], dp[i - 1], sizeof(int) * (k + 1));
	}
	printf("%d", dp[n][k]);
}