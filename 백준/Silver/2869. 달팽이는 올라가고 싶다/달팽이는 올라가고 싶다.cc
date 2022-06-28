#include<stdio.h>

int main(void) {
    int a, b, v, x, res;
    scanf("%d%d%d", &a, &b, &v);
    x = a - b;
    if ((v - a) % x == 0) res = (v - a) / x + 1;
    else res = (v - a) / x + 2;
    printf("%d", res);
}