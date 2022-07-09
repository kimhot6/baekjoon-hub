#include<stdio.h>
int main() {
	int n, k;
	long long arr[201][201] = {0};
	scanf("%d%d", &n, &k);
	for (int i = 1; i <= k; i++) {
		arr[i][0] = 1;
		for (int j = 1; j <= n; j++) arr[i][j] = (arr[i - 1][j] + arr[i][j - 1]) % 1000000000;
	}
	printf("%lld", arr[k][n]);
}