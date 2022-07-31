#include<stdio.h>
int main() {
	int n, num, dp[1001] = { 0 }, max = 0;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		scanf("%d", &num);
		int tem = dp[num - 1] + 1;
		for (int j = num; j < 1001; j++) if (dp[j] < tem) dp[j] = tem;
	}
	for (int i = 1; i < 1001; i++) if (dp[i] > max) max = dp[i];
	printf("%d", max);
}