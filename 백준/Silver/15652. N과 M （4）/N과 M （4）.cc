#include<stdio.h>
int arr[8], n, m;
void func(int p, int h) {
	for (int i = h; i <= n; i++) {
		arr[p] = i;
		if (p == m - 1) {
			for (int j = 0; j < m; j++) printf("%d ", arr[j]);
			printf("\n");
		}
		else func(p + 1, i);
	}
}
int main() {
	scanf("%d%d", &n, &m);
	func(0, 1);
}