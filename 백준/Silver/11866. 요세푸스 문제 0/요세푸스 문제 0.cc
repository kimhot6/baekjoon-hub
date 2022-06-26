#include<stdio.h>
#include<stdbool.h>

int main(void) {
	int n, k, p, i=0;
	bool boo[1000]={false};
	scanf("%d%d", &n, &k);
	p = n;
	printf("<");
	while (p) {
		int j=0;
		do{
			i++;
			if (i > n) i %= n;
			if (!boo[i - 1]) j++;
		} while (j<k);
		if (p > 1) printf("%d, ", i);
		else printf("%d", i);
		boo[i-1] = true; p--;
	}
	printf(">");
	return 0;
}