#include<stdio.h>
#include<stdlib.h>
int compare(const void* a, const void* b) {
	return *(int*)a - *(int*)b;
}
int x[1000001];
int main() {
	int n, k, res;
	scanf("%d%d", &n, &k);
	for (int i = 0; i < n; i++) scanf("%d", &x[i]);
	qsort(x, n, sizeof(int), compare);
	for (int i = 0; i < n - 1; i++) {
		if ((x[i + 1] - x[i]) * (i + 1) < k) {
			k -= (x[i + 1] - x[i]) * (i + 1);
		}
		else {
			res = x[i] + k / (i + 1); k = 0;  break;
		}
	}
	if (k) res = x[n - 1] + k / n;
	printf("%d", res);
}