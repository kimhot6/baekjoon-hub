#include<stdio.h>
#include<stdlib.h>
int arr[8], n, m, num[8];
void func(int p, int a) {
	for (int i = a; i < n; i++) {
		arr[p] = num[i];
		if (p == m - 1) {
			for (int j = 0; j < m; j++) printf("%d ", arr[j]);
			printf("\n");
		}
		else func(p + 1, i);
	}
}
int compare(const void* a, const void* b) {
	return *(int*)a - *(int*)b;
}
int main() {
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i++) scanf("%d", &num[i]);
	qsort(num, n, sizeof(int), compare);
	func(0, 0);
}