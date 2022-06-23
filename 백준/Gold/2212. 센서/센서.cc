#include<stdio.h>
#include<stdlib.h>
int compare(const void* a, const void* b) {
	return (*(int*)a - *(int*)b);
}
int main() {
	int n, k, sen[10000], dis[10000], res = 0;
	scanf("%d%d", &n, &k);
	for (int i = 0; i < n; i++) scanf("%d", &sen[i]);
	qsort(sen, n, sizeof(int), compare);
	for (int i = 0; i < n - 1; i++) dis[i] = sen[i + 1] - sen[i];
	qsort(dis, n - 1, sizeof(int), compare);
	for (int i = 0; i < n - k; i++) res += dis[i];
	printf("%d", res);
}