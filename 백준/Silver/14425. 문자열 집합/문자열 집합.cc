#include<stdio.h>
#include<stdlib.h>
#include<string.h>
char input[10000][501];
int compare(const void* a, const void* b) {
	return strcmp(input[* (int*)a], input[* (int*)b]);
}
int main() {
	char find[501];
	int n, m, hash[10000], count = 0;
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i++) {
		scanf("%s", input[i]); hash[i] = i;
	}
	qsort(hash, n, sizeof(int), compare);
	for (int i = 0; i < m; i++) {
		int res = 0, f = 0, r = n - 1, m;
		scanf("%s", find);
		while (f <= r) {
			m = (f + r) / 2;
			if (!strcmp(input[hash[m]], find)) {
				res = 1; break;
			}
			if (strcmp(input[hash[m]], find) > 0) r = m - 1;
			else f = m + 1;
		}
		count += res;
	}
	printf("%d", count);
}