#include<stdio.h>
int arr[1025][1025];
int main() {
	int n, m, num;
	scanf("%d%d", &n, &m);
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= n; j++) {
			scanf("%d", &num); arr[i][j] = arr[i][j - 1] + num;
		}
	}
	for (int i = 0; i < m; i++) {
		int x1, y1, x2, y2;
		long long sum = 0;
		scanf("%d%d%d%d", &x1, &y1, &x2, &y2);
		for (int i = x1; i <= x2; i++) sum += arr[i][y2] - arr[i][y1 - 1];
		printf("%lld\n", sum);
	}
}