#include<stdio.h>
int main() {
	int t;
	long long p[100] = { 1,1,1,2,2 };
	for (int i = 5; i < 100; i++) p[i] = p[i - 1] + p[i - 5];
	scanf("%d", &t);
	while (t--) {
		int n;
		scanf("%d", &n);
		printf("%lld\n", p[n-1]);
	}
	return 0;
}