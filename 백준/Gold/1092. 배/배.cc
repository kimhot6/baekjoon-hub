#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
int compare(const void* a, const void* b) {
	return (*(int*)b - *(int*)a);
}
int main() {
	int n, m, cr[50], box[10000], res = 0, p[50] = { 0 };
	bool boo = false;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) scanf("%d", &cr[i]);
	scanf("%d", &m);
	for (int i = 0; i < m; i++) scanf("%d", &box[i]);
	qsort(cr, n, sizeof(int), compare);
	qsort(box, m, sizeof(int), compare);
	if (cr[0] < box[0]) res = -1;
	else {
		for (int i = 1; i < n; i++) {
			for (int j = p[i - 1] + 1; j < m; j++) {
				if (cr[i] >= box[j]) {
					p[i] = j; break;
				}
			}
		}
		while (true) {
			for (int i = 0; i < n; i++) {
				int j;
				if (i && p[i - 1] > p[i]) p[i] = p[i - 1] + 1;
				for (j = p[i]; j < m; j++) {
					if (box[j] && box[j] <= cr[i]) {
						box[j] = 0;
						p[i] = j;
						break;
					}
				}
				if (!i && j == m) {
					boo = true; break;
				}
			}
			if (boo) break;
			++res;
		}
	}
	printf("%d", res);
}