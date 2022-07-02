#include<stdio.h>
int main() {
	int n;
	long long fib[41] = { 0,1 };
	scanf("%d", &n);
	for (int i = 2; i <= n; i++) fib[i] = fib[i - 1] + fib[i - 2];
	printf("%lld %d", fib[n], n - 2);
}