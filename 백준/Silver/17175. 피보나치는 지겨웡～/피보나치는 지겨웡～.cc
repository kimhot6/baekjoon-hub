#include<stdio.h>
int main() {
	int n;
	long long fib[51] = { 1,1 };
	scanf("%d", &n);
	for (int i = 2; i <= n; i++) fib[i] = (1 + fib[i - 1] + fib[i - 2]) % 1000000007;
	printf("%lld", fib[n]);
}