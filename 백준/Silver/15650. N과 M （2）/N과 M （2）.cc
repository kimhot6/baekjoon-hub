#include<stdio.h>
int arr[8], m;
void func(int a, int b, int p) {
	for (int i = a; i <= b - p; i++) {
		arr[m - p - 1] = i;
		if(p) func(i + 1, b, p - 1);
		else {
			for (int j = 0; j < m; j++) printf("%d ", arr[j]);
			printf("\n");
		}
	}
}
int main() {
	int n, crit;
	scanf("%d%d", &n, &m);
	func(1, n, m - 1);
}