#include<stdio.h>
long long func(int n) {
	if (n - 1) {
		if (n % 2) return ((func(n / 2) * func(n / 2)) % 1234567891 * 31) % 1234567891;
		else return (func(n / 2) * func(n / 2)) % 1234567891;
	}
	return 31;
}
int main() {
	int l;
	long long res = 0;
	char input[51];
	scanf("%d", &l);
	scanf("%s", input);
	res += input[0] - 'a' + 1;
	for (int i = 1; i < l; i++) {
		res += (input[i] - 'a' + 1) * func(i);
		res %= 1234567891;
	}
	printf("%lld", res);
}