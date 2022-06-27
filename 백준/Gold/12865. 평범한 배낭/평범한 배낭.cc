#include<stdio.h>
int main() {
	int n, k, w, v, dp[100001]={0};
	scanf("%d%d", &n, &k);
	for (int i = 0; i < n; i++) {
		scanf("%d%d", &w, &v);
		for (int j = k; j >= w; j--) if (dp[j] < dp[j - w] + v) dp[j] = dp[j - w] + v;
	}
	printf("%d", dp[k]);
}