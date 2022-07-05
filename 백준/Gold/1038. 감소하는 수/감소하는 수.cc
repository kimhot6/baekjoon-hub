#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
int comb(int n, int k) {
	int res = 1;
	if (k > n / 2) k = n - k;
	for (int i = n; i > n - k; i--) res *= i;
	for (int i = 1; i <= k; i++) res /= i;
	return res;
}
int compare(const void* a, const void* b) {
	long long n1 = *(long long*)a, n2 = *(long long*)b;
	if (n1 > n2) return 1;
	if (n1 < n2) return -1;
	return 0;
}
int main() {
	int n, crit = comb(10, 5), p = 10;
	long long num[1030] = { 0,1,2,3,4,5,6,7,8,9 };
	for (int i = 1; i < 5; i++) crit += 2 * comb(10, i);
	for (int i = 0; i <= crit; i++) {
		char tem[11];
		sprintf(tem, "%lld", num[i]);
		int l = strlen(tem);
		if (tem[0] != '9') {
			for(int j=tem[0]-'0'+1;j<10;j++) num[p++] = num[i] + pow(10, l) * j;
		}
	}
	qsort(num, crit, sizeof(long long), compare);
	scanf("%d", &n);
	if (n > crit) printf("-1");
	else printf("%lld", num[n]);
}