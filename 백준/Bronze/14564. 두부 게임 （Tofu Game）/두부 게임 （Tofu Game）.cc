#include<stdio.h>
int main() {
	int n, m, a, b;
	scanf("%d%d%d", &n, &m, &a);
	b = m / 2 + 1;
	while(1) {
		int t;
		scanf("%d", &t);
		if (t == b) {
			printf("0"); break;
		}
		a = a + t - b;
		if (a > n) a %= n;
		else if (a <= 0) a += n;
		printf("%d\n", a);
	}
}