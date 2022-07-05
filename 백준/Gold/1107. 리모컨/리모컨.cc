#include<stdio.h>
#include<string.h>
#include<stdbool.h>

int main() {
	int n, m, res, r1=600000, r2=600000, r3=600000, num[10], a;
	char s[7];
	bool numm[10] = { false };
	scanf("%d%d", &n, &m);
	for (int i = 0; i < m; i++) {
		scanf("%d", &num[i]);  numm[num[i]] = true;
	}
	if (m != 10) {
		if (num == 0 && !num[0]) r1 = 1;
		else if (n == 0 && numm[0]) {
			for (int i = 1;; i++) {
				bool b = true;
				int tem = n + i;
				for (int j = tem; j > 0; j /= 10) {
					int t = j % 10;
					for (int k = 0; k < m; k++) {
						if (t == num[k]) {
							b = false; break;
						}
					}
					if (!b) break;
				}
				if (b) {
					sprintf(s, "%d", tem);
					r1 = i + strlen(s); break;
				}
			}
		}
		else {
			if (m != 9 || numm[0]) {
				for (int i = 0;; i++) {
					bool b = true;
					int tem = n + i;
					for (int j = tem; j > 0; j /= 10) {
						int t = j % 10;
						for (int k = 0; k < m; k++) {
							if (t == num[k]) {
								b = false; break;
							}
						}
						if (!b) break;
					}
					if (b) {
						sprintf(s, "%d", tem);
						r1 = i + strlen(s); break;
					}
				}
			}
			for (int i = 0; n - i >= 0; i++) {
				bool b = true;
				int tem = n - i;
				if (tem == 0 && numm[0]) b = false;
				for (int j = tem; j > 0; j /= 10) {
					int t = j % 10;
					for (int k = 0; k < m; k++) {
						if (t == num[k]) {
							b = false; break;
						}
					}
					if (!b) break;
				}
				if (b) {
					sprintf(s, "%d", tem);
					r2 = i + strlen(s); break;
				}
			}
		}
	}
	r3 = (n - 100 > 0) ? n - 100 : 100 - n;
	a = (r1 > r2) ? r2 : r1;
	res = (a > r3) ? r3 : a;
	printf("%d", res);
}