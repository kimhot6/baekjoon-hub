#include<stdio.h>
int main(){
    int T;
    int i, j;
    int n, m;
    long long res;
    long long a, b;
    scanf("%d", &T);
    for (i = 0; i < T; i++) {
        a = 1, b = 1;
        scanf("%d%d", &n, &m);
        if (n > (m / 2)) n = m - n;
        for (j = m; j > m - n; j--) a *= j;
        for (j = 1; j <= n; j++) b *= j;
        res = a / b;
        printf("%lld\n", res);
    }
}