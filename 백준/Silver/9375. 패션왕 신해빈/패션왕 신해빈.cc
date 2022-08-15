#include<stdio.h>
#include<string.h>
int main() {
	int t;
	scanf("%d", &t);
	while (t--) {
		int n, num[30] = {0}, p = 0, res = 1;
		char kind[30][21];
		scanf("%d", &n);
		for (int i = 0, j; i < n; i++) {
			char ans[21];
			scanf("%s%s", ans, kind[p]);
			for (j = 0; j < p; j++) {
				if (!strcmp(kind[j], kind[p])) {
					num[j]++; break;
				}
			}
			if (j == p) num[p++]++;
		}
		for (int i = 0; i < p; i++) res *= num[i] + 1;
		printf("%d\n", res - 1);
	}
}