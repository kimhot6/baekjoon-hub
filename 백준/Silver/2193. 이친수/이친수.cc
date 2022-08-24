#include<stdio.h>
int main() {
	long long n, dp[92] = {1,1,2,3};
	for (int i = 3; i < 92; i++) {
		dp[i] = dp[i - 1] + dp[i - 2];
	}
	scanf("%lld", &n);
	printf("%lld", dp[n - 1]);
}