#include<stdio.h>
#include<stdbool.h>
int n, x[15], cnt;
int ab(int a) {
	return a > 0 ? a : -a;
}
void chess(int p) {
	for (int i = 0; i < n; i++) {
		bool res = true;
		for (int j = 0; j < p; j++) {
			if (x[j] == i || ab(x[j] - i) == p - j) {
				res = false; break;
			}
		}
		if (res) {
			if (p == n - 1) cnt++;
			else {
				x[p] = i;
				chess(p + 1);
			}
		}
	}
}
int main() {
	scanf("%d", &n);
	chess(0);
	printf("%d", cnt);
}