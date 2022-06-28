#include<stdio.h>
#include<stdbool.h>
int main() {
	bool res = true;
	long long hw, aw, hs, as, p, s, ta, tb;
	scanf("%lld%lld%lld%lld%lld%lld", &hw, &aw, &hs, &as, &p, &s);
	hw -= (hs - p - 1) / aw * as;
	if (hw <= 0) res = false;
	else {
		hs -= (hs - p - 1) / aw * aw + aw;
		if (hs > 0) {
			hw -= as;
			if (hw <= 0) res = false;
			else {
				hs += s;
				ta = (hs - 1) / aw + 1;
				tb = (hw - 1) / as + 1;
				if (ta > tb) res = false;
			}
		}
	}
	if (res) printf("Victory!");
	else printf("gg");
}