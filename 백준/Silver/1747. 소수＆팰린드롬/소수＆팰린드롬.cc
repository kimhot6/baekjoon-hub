#include<stdio.h>
#include<stdbool.h>
#include<string.h>
bool b[1100000] = {false, true};
int main() {
	int n;
	scanf("%d", &n);
	for (int i = 2; i < 550001; i++) {
		if (!b[i]) {
			for (int j = 2; i * j < 1100001; j++) b[i * j] = true;
		}
	}
	for (int i = n;; i++){
		char tem[8];
		int l;
		bool p = false;
		if (!b[i]) {
			p = true;
			sprintf(tem, "%d", i);
			l = strlen(tem);
			for (int j = 0; j <= l / 2; j++) {
				if (tem[j] != tem[l - j - 1]) {
					p = false; break;
				}
			}
		}
		if (p) {
			printf("%d", i); break;
		}
	}
}