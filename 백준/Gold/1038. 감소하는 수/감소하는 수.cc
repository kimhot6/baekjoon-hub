#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>
int compare(const void* a, const void* b) {
	if (*(long long*)a > *(long long*)b) return 1;
	return -1;
}
int main() {
	int n, crit = 1022, p = 10;
	long long num[1023] = { 0,1,2,3,4,5,6,7,8,9 };
	for (int i = 0; i <= crit; i++) {
		char tem[11];
		sprintf(tem, "%lld", num[i]);
		int l = strlen(tem);
		if (tem[0] != '9') for(int j=tem[0]-'0'+1;j<10;j++) num[p++] = num[i] + pow(10, l) * j;
	}
	qsort(num, crit, sizeof(long long), compare);
	scanf("%d", &n);
	if (n > crit) printf("-1");
	else printf("%lld", num[n]);
}