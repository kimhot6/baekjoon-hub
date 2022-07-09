#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main() {
	int n;
	char num[1000][101];
	scanf("%d", &n);
	for (int i = 0; i < n; i++) scanf("%s", num[i]);
	int l = strlen(num[0]);
	for (int i = l - 1; i >= 0; i--) {
		bool res = true;
		for (int j = 0; j < n; j++) {
			for (int k = j + 1; k < n; k++) {
				if (!strcmp(num[j]+i,num[k]+i)) {
					res = false; break;
				}
			}
			if (!res) break;
		}
		if (res) {
			printf("%d", l - i); break;
		}
	}
}