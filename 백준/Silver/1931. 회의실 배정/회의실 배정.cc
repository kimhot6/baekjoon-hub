#include<stdio.h>
#include<stdlib.h>
typedef struct {
	int st;
	int fin;
}conference;
conference conf[100000];
int compare(const void* a, const void* b) {
	int n1 = *((int*)a + 1), n2 = *((int*)b + 1);
	if (n1 > n2) return 1;
	if (n1 < n2) return -1;
	return *(int*)a - *(int*)b;
}
int main() {
	int n, cnt = 1, p;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) scanf("%d%d", &conf[i].st, &conf[i].fin);
	qsort(conf, n, sizeof(conf[0]), compare);
	p = conf[0].fin;
	for (int i = 1; i < n; i++) {
		if (p <= conf[i].st) {
			cnt++; p = conf[i].fin;
		}
	}
	printf("%d", cnt);
}