#include<stdio.h>
int dp[10001][101];
int main() {
	int n, m;
	for (int i = 1; i < 101; i++) dp[i][i] = 1;
	for (int i = 2; i < 101; i++) {
		for (int j = 1; j < i; j++) {
			int a = i / 2 + 1, b = j / 2 + 1;
			dp[j][i] = dp[j][1] + dp[j][i - 1];
			for (int k = 2; k < a; k++) if (dp[j][i] > dp[j][k] + dp[j][i - k]) dp[j][i] = dp[j][k] + dp[j][i - k];
			for (int k = 1; k < b; k++) if (dp[j][i] > dp[k][i] + dp[j - k][i]) dp[j][i] = dp[k][i] + dp[j - k][i];
			dp[i][j] = dp[j][i];
		}
	}
	for (int i = 101; i < 10001; i++) {
		for (int j = 1; j < 101; j++) {
			int a = ((i-1)/100-1)*100, b = j / 2 + 1;
			dp[i][j] = dp[1][j] + dp[i - 1][j];
			for (int k = a; k <= i; k++) if (dp[i][j] > dp[k][j] + dp[i - k][j])dp[i][j] = dp[k][j] + dp[i - k][j];
			for (int k = 1; k < b; k++) if (dp[i][j] > dp[i][k] + dp[i][j - k])dp[i][j] = dp[i][k] + dp[i][j - k];
		}
	}
	scanf("%d%d", &n, &m);
	printf("%d", dp[n][m]);
}