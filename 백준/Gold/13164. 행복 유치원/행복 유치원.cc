#include<stdio.h>
#include<stdlib.h>
int student[300000], gap[300000];
int compare(const void* a, const void* b) {
	return (*(int*)a - *(int*)b);
}
int main() {
	int n, k;
	long long res = 0;
	scanf("%d%d", &n, &k);
	for (int i = 0; i < n; i++) scanf("%d", &student[i]);
	qsort(student, n, sizeof(int), compare);
	for (int i = 0; i < n - 1; i++) gap[i] = student[i + 1] - student[i];
	qsort(gap, n - 1, sizeof(int), compare);
	for (int i = 0; i < n - k; i++) res += gap[i];
	printf("%lld", res);
}