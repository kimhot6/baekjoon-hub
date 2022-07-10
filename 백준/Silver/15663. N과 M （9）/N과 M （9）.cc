#include<stdio.h>
#include<stdlib.h>
int n, m, num[8], cnt[10001], arr[8];
int compare(const void* a, const void* b) {
	return *(int*)a - *(int*)b;
}
int unique() {
	int j = 0;
	for (int i = 0; i < n; i++) {
		if (num[j] != num[i]) {
			num[++j] = num[i];
		}
		cnt[num[j]]++;
	}
	return ++j;
}
void func(int p) {
	for (int i = 0; i < n; i++) {
		int h = 0;
		for (int j = 0; j < p; j++) if (arr[j] == num[i]) h++;
		if (h < cnt[num[i]]) {
			arr[p] = num[i];
			if (p == m - 1) {
				for (int j = 0; j < m; j++) printf("%d ", arr[j]);
				printf("\n");
			}
			else {
				func(p + 1);
			}
		}
	}
}
int main() {
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i++) scanf("%d", &num[i]);
	qsort(num, n, sizeof(int), compare);
	n = unique();
	func(0);
}