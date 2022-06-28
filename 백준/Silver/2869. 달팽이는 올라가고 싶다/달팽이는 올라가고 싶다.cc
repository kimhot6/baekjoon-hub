#include<stdio.h>
int main() {
    int a, b, v, x, res;
    scanf("%d%d%d", &a, &b, &v);
    x = a - b;
    if ((v - a) % x) res = (v - a) / x + 2;
    else res = (v - a) / x + 1;
    printf("%d", res);
}