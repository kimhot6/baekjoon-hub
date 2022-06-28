#include<stdio.h>
int gcd(int a, int b) {
	if (a % b) return gcd(b, a % b);
	return b;
}
int ab(int n) {
	return n > 0 ? n : -n;
}
int main() {
	int n, s, a[100000], res;
	scanf("%d%d", & n, &s);
	for (int i = 0; i < n; i++) scanf("%d", &a[i]);
	if (n - 1) {
		res = gcd(ab(s - a[0]), ab(s - a[1]));
		for (int i = 2; i < n; i++) res = gcd(ab(s - a[i]), res);
	}
	else res = ab(a[0]-s);
	printf("%d", res);
}