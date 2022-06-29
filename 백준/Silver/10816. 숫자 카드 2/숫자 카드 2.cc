#include<stdio.h>
int cnt[20000001];
int main() {
	int n, m, num;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) {
		scanf("%d", &num); cnt[num + 10000000]++;
	}
	scanf("%d", &m);
	for (int i = 0; i < m; i++) {
		scanf("%d", &num);
		printf("%d ", cnt[num + 10000000]);
	}
}