#include<stdio.h>
int a[1001][50][50] = { 0 };
int main() {
	int r, c, t, res = 0, pur;
	scanf("%d%d%d", &r, &c, &t);
	for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d", &a[0][i][j]);
	for (int i = 0; i < r; i++) {
		if (a[0][i][0]<0) {
			pur = i; break;
		}
	}
	for (int p = 0; p < t; p++) {
		for (int i = 0; i < r; i++) {
			for (int j = 0; j < c; j++) {
				int cnt = 0, unit;
				if (a[p][i][j] > 0) {
					unit = a[p][i][j] / 5;
					if (i && a[p][i - 1][j] >= 0) {
						a[p + 1][i - 1][j] += unit; cnt++;
					}
					if (j && a[p][i][j - 1] >= 0) {
						a[p + 1][i][j - 1] += unit; cnt++;
					}
					if (i!=r-1 && a[p][i + 1][j] >= 0) {
						a[p + 1][i + 1][j] += unit; cnt++;
					}
					if (j!=c-1 && a[p][i][j + 1] >= 0) {
						a[p + 1][i][j + 1] += unit; cnt++;
					}
					a[p + 1][i][j] += a[p][i][j] - unit * cnt;
				}
				else if (a[p][i][j] < 0) a[p + 1][i][j] = a[p][i][j];
			}
		}
		for (int i = pur - 1; i > 0; i--) a[p + 1][i][0] = a[p + 1][i - 1][0];
		for (int i = 0; i < c - 1; i++) a[p + 1][0][i] = a[p + 1][0][i + 1];
		for (int i = 0; i < pur; i++) a[p + 1][i][c - 1] = a[p + 1][i + 1][c - 1];
		for (int i = c - 1; i > 1; i--) a[p + 1][pur][i] = a[p + 1][pur][i - 1];
		a[p + 1][pur][1] = 0;
		for (int i = pur + 2; i < r - 1; i++) a[p + 1][i][0] = a[p + 1][i + 1][0];
		for (int i = 0; i < c - 1; i++) a[p + 1][r - 1][i] = a[p + 1][r - 1][i + 1];
		for (int i = r - 1; i > pur + 1; i--) a[p + 1][i][c - 1] = a[p + 1][i - 1][c - 1];
		for (int i = c - 1; i > 1; i--) a[p + 1][pur + 1][i] = a[p + 1][pur + 1][i - 1];
		a[p + 1][pur + 1][1] = 0;
	}
	for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) if (a[t][i][j] > 0) res += a[t][i][j];
	printf("%d", res);
}