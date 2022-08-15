#include<stdio.h>
int gcd(int a, int b) {
	return (a % b == 0 ? b : gcd(b, a % b));
}
int main() {
	int n, ring[100];
	scanf("%d", &n);
	for (int i = 0; i < n; i++) scanf("%d", &ring[i]);
	for (int i = 1; i < n; i++) {
		int mod = gcd(ring[0], ring[i]);
		printf("%d/%d\n", ring[0] / mod, ring[i] / mod);
	}
}