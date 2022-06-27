#include<stdio.h>
long long q;
long long fpow(long long c, long long n) {
	long long x;
	if (n - 1) {
		if (n % 2) {
			x = fpow(c, n / 2);
			return ((x * x % q) * c) % q;
		}
		else {
			x = fpow(c, n / 2);
			return x * x % q;
		}
	}
	else return c%q;
}
int main() {
	long long a, b;
	scanf("%lld%lld%lld", &a, &b, &q);
	printf("%lld", fpow(a, b));
}