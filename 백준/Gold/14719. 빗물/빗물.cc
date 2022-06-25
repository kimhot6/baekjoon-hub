#include<stdio.h>
int main() {
	int hh, w, p = 0, tem = 0, res = 0, h[500];
	scanf("%d%d", &hh, &w);
	for (int i = 0; i < w; i++) {
		scanf("%d", &h[i]);
		if (h[i] >= p) {
			res += tem; p = h[i]; tem = 0;
		}
		else tem += p - h[i];
	}
	p = 0; tem = 0;
	for (int i = w - 1; i > -1; i--) {
		if (h[i] > p) {
			res += tem; p = h[i]; tem = 0;
		}
		else tem += p - h[i];
	}
	printf("%d", res);
}