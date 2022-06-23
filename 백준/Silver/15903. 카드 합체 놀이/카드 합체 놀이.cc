#include<stdio.h>
#include<stdlib.h>
int compare(const void* a, const void* b) {
	long long n1 = *(long long*)a, n2=*(long long*)b;
	if (n1 > n2) return 1;
	if (n1 < n2) return -1;
	return 0;
}
int main() {
	long long n, m, a[1000], res = 0;
	scanf("%lld%lld", &n, &m);
	for (int i = 0; i < n; i++) scanf("%lld", &a[i]);
	for (int i = 0; i < m; i++) {
		qsort(a, n, sizeof(long long), compare);
		a[0] = a[0] + a[1];
		a[1] = a[0];
	}
	for (int i = 0; i < n; i++) res += a[i];
	printf("%lld", res);
}