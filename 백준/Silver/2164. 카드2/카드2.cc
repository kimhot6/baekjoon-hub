#include<stdio.h>
int q[500001] = { 0 };
int main() {
	int n, f = 0, r;
	scanf("%d", &n);
	r = n;
	for (int i = 1; i <= n; i++) q[i] = i;
	for (int i = 1; i < n; i++) {
		r = (r + 1) % 500001;
		q[r] = q[(f + 2) % 500001];
		f = (f + 2) % 500001;
	}
	printf("%d", q[r]);
}