#include<stdio.h>
#include<stdbool.h>
int ab(int a) {
	return a > 0 ? a : -a;
}
int main() {
	bool chess[6][6] = { false }, res = true;
	char pos[3];
	int x, y, xx, yy;
	scanf("%s", pos);
	x = pos[0] - 'A'; y = pos[1] - '1';
	chess[y][x] = true;
	xx = x; yy = y;
	for (int i = 0; i < 35; i++) {
		scanf("%s", pos);
		int t1 = pos[0] - 'A', t2 = pos[1] - '1';
		if (ab(t1 - x) == 1) {
			if (ab(t2 - y) != 2) res = false;
		}
		else if (ab(t1 - x) == 2) {
			if (ab(t2 - y) != 1) res = false;
		}
		else res = false;
		x = t1; y = t2;
		if (chess[y][x]) res = false;
		chess[y][x] = true;
	}
	if (res) {
		if (ab(xx - x) == 1) {
			if (ab(yy - y) != 2) res = false;
		}
		else if (ab(xx - x) == 2) {
			if (ab(yy - y) != 1) res = false;
		}
		else res = false;
	}
	if (res) printf("Valid");
	else printf("Invalid");
}