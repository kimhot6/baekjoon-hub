#include<stdio.h>
long long rec(long long n) {
	if (n - 1) {
		if (n % 2) return (rec(n / 2) * rec(n / 2) * 2)%1000000007;
		return (rec(n / 2) * rec(n / 2))% 1000000007;
	}
	return 2;
}
int main() {
	int t;
	scanf("%d", &t);
	while (t--) {
		long long n, res = 1;
		scanf("%lld", &n);
		if (n > 2) res = rec(n - 2);
		printf("%lld\n", res);
	}
}
