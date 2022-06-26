#include<stdio.h>
int main() {
	int n, c[1000][3], res=100000000;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) scanf("%d%d%d", &c[i][0], &c[i][1], &c[i][2]);
	for (int i = 1; i < n; i++) {
		for (int j = 0; j < 3; j++) {
			int num = c[i - 1][(j + 1) % 3] > c[i - 1][(j + 2) % 3] ? c[i - 1][(j + 2) % 3] : c[i - 1][(j + 1) % 3];
			c[i][j] += num;
		}
	}
	for (int i = 0; i < 3; i++) if (c[n - 1][i] < res) res = c[n - 1][i];
	printf("%d", res);
}