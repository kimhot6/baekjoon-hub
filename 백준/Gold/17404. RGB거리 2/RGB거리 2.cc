#include<stdio.h>
#include<string.h>
int main() {
	int n, c[1000][3], dp[1000][3] = {0}, res = 100000000;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) scanf("%d%d%d", &c[i][0], &c[i][1], &c[i][2]);
	for (int i = 0; i < 3; i++) {
		memcpy(dp, c, sizeof(int) * 3 * n);
		dp[1][i] += dp[0][(i + 1) % 3] > dp[0][(i + 2) % 3] ? dp[0][(i + 2) % 3] : dp[0][(i + 1) % 3];
		dp[1][(i + 1) % 3] += dp[0][(i + 2) % 3]; dp[1][(i + 2) % 3] += dp[0][(i + 1) % 3];
		for (int j = 2; j < n - 1; j++) {
			for(int k=0;k<3;k++) dp[j][k] += dp[j-1][(k + 1) % 3] > dp[j-1][(k + 2) % 3] ? dp[j-1][(k + 2) % 3] : dp[j-1][(k + 1) % 3];
		}
		if(n > 2) dp[n-1][i] += dp[n-2][(i + 1) % 3] > dp[n-2][(i + 2) % 3] ? dp[n-2][(i + 2) % 3] : dp[n-2][(i + 1) % 3];
		if (dp[n - 1][i] < res) res = dp[n - 1][i];
	}
	printf("%d", res);
}