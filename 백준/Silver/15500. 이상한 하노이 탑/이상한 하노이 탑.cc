#include<stdio.h>
int main() {
	char res[12345][4];
	int n, sa[123], sb[123], pa = 0, pb = 0, cnt = 0;
	scanf("%d", &n);
	for (int i = 0; i < n; i++) scanf("%d", &sa[i]);
	pa = n;
	for (int i = n; i > 0; i--) {
		for (int j = 0; j < pa; j++) {
			if (sa[j] == i) {
				for (int k = pa - 1; k > j; k--) {
					sb[pb++] = sa[k];
					res[cnt][0] = '1';
					res[cnt][1] = ' ';
					res[cnt][2] = '2';
					res[cnt][3] = NULL;
					cnt++;
				}
				res[cnt][0] = '1';
				res[cnt][1] = ' ';
				res[cnt][2] = '3';
				res[cnt][3] = NULL;
				cnt++;
				pa = j;
			}
		}
		for (int j = 0; j < pb; j++) {
			if (sb[j] == i) {
				for (int k = pb - 1; k > j; k--) {
					sa[pa++] = sb[k];
					res[cnt][0] = '2';
					res[cnt][1] = ' ';
					res[cnt][2] = '1';
					res[cnt][3] = NULL;
					cnt++;
				}
				res[cnt][0] = '2';
				res[cnt][1] = ' ';
				res[cnt][2] = '3';
				res[cnt][3] = NULL;
				cnt++;
				pb = j;
			}
		}
	}
	printf("%d\n", cnt);
	for (int i = 0; i < cnt; i++) printf("%s\n", res[i]);
}