#include<stdio.h>
#include<stdbool.h>
int main() {
	long long n, k, l = 1, r, s, m;
	bool res = false;
	scanf("%lld%lld", &n, &k);
	r = n / 2 + 1;
	while(l<=r){
		m = (l + r) / 2;
		if (l * (n + 2 - l) == k) {
			res = true; break;
		}
		if (r * (n + 2 - r) == k) {
			res = true; break;
		}
		s = m * (n + 2 - m);
		if (s == k) {
			res = true; break;
		}
		if (s < k) l = m + 1;
		else r = m - 1;
	}
	if (res) printf("YES");
	else printf("NO");
}