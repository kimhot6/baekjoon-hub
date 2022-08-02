#include<stdio.h>
#include<stdlib.h>
int arr[8], m, n, num[8];
int compare(const void* a, const void* b) {
	return *(int*)a - *(int*)b;
}
void bt(int a, int b) {
	for (int i = b; i < n-m+a; i++) {
		arr[a - 1] = num[i];
		if (a == m) {
			for (int j = 0; j < m; j++) printf("%d ", arr[j]);
			printf("\n");
		}
		else bt(a + 1, i + 1);
	}
}
int main() {
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i++) scanf("%d", &num[i]);
	qsort(num, n, sizeof(int), compare);
	bt(1, 0);
}