#include<stdio.h>
#include<string.h>
int q[300001];
int main() {
	long long n, k, cnt[21]={0}, f = 0, r = 1, res = 0;
	char name[21];
	scanf("%lld%lld", &n, &k);
	for (int i = 0; i < n; i++) {
		scanf("%s", name);
		if ((r + 300001 - f) % 300001>k + 1) {
			cnt[q[f + 1]]--; f++;
		}
		q[r] = strlen(name);
		res += cnt[q[r]];
		cnt[q[r++]]++;
	}
	printf("%lld", res);
}