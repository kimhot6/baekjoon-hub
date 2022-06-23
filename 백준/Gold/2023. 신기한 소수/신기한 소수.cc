#include<stdio.h>
#include<stdbool.h>
int num[8][100]={2,3,5,7};
int main() {
	int n, tem, p[5]={1,3,5,7,9}, index = 4;
	bool boo;
	scanf("%d", &n);
	for (int i = 1; i < n; i++) {
		index = 0;
		for (int j = 0; num[i - 1][j]; j++) {
			for (int k = 0; k < 5; k++) {
				boo = true;
				tem = num[i - 1][j] * 10 + p[k];
				for (int h = 2; h < tem; h++) {
					if (tem % h == 0) {
						boo = false; break;
					}
				}
				if (boo) {
					num[i][index] = tem; index++;
				}
			}
		}
	}
	for (int i = 0; i < index; i++) printf("%d\n", num[n - 1][i]);
}