#include<stdio.h>
int main() {
	int n, p=0, mi, min;
    long long num[100000]={0};
	scanf("%d", &n);
	while (n--) {
		int x;
		scanf("%d", &x);
		if (x != 0) {
			num[p] = x; p++;
		}
		else {
			if (num[0] == 0) printf("0\n");
			else {
				for (int i = 0; i < p; i++) {
					if (i == 0 || num[i] < min) {
						min = num[i]; mi = i;
					}
				}
				printf("%d\n", min); p--;
				for (int i = mi; i < p; i++) num[i] = num[i + 1];
				num[p] = 0;
			}
		}
	}
}