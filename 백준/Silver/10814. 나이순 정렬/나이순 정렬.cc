#include<stdio.h>
#include<stdlib.h>
#include<string.h>

char name[100000][101];
int n, age[100000], num[100000];
int compare(const void* a, const void* b) {
    int num1 = age[*(int*)a];
    int num2 = age[*(int*)b];
    if (num1 > num2) return 1;
    if (num1 < num2) return -1;
}
int main() {
    scanf("%d", &n);
    for (int i = 0; i < n; i++) num[i] = i;
    for (int i = 0; i < n; i++) scanf("%d%s", &age[i], name[i]);
    qsort(num, n, sizeof(int), compare);
    for (int i = 0; i < n; i++) printf("%d %s\n", age[num[i]], name[num[i]]);
}