#include<stdio.h>
int arr[8], n, m;
void func(int p) {
	for (int i = 1; i <= n; i++) {
		arr[p] = i;
		if (p == m - 1) {
			for (int j = 0; j < m; j++) printf("%d ", arr[j]);
			printf("\n");
		}
		else func(p + 1);
	}
}
int main() {
	scanf("%d%d", &n, &m);
	func(0);
}