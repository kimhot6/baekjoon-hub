#include<stdio.h>
int n, a[1000], dp[1000], arr[1000][1000], maxi;
int main() {
	scanf("%d", &n);
	for (int i = 0; i < n; i++) scanf("%d", &a[i]);
	for (int i = 0; i < n; i++) {
		arr[i][0] = a[i];
		for (int j = 0; j < i; j++) {
			if (a[j] < a[i] && dp[j] + 1 > dp[i]) {
				dp[i] = dp[j] + 1;
				for (int k = 0; k < dp[i]; k++) arr[i][k] = arr[j][k];
				arr[i][dp[i]] = a[i];
			}
		}
		if (dp[i] > dp[maxi]) maxi = i;
	}
	printf("%d\n", dp[maxi] + 1);
	for (int i = 0; i < dp[maxi] + 1; i++) printf("%d ", arr[maxi][i]);
}