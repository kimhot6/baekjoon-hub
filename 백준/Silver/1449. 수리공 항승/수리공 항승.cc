#include<stdio.h>
#include<stdlib.h>
int compare(const void* a, const void* b) {
	return *(int*)a - *(int*)b;
}
int main() {
	int n, l, cnt = 0, pos[1000];
	float val = 0;
	scanf("%d%d", &n, &l);
	for (int i = 0; i < n; i++) scanf("%d", &pos[i]);
	qsort(pos, n, sizeof(int), compare);
	for (int i = 0; i < n; i++) {
		if (val < pos[i]) {
			cnt++;
			val = pos[i] + l - 0.5;
		}
	}
	printf("%d", cnt);
}