#include <stdio.h>
int main() {
    int n, k, j, num[5000] = { 0 }, temp = 0;
    scanf("%d %d", &n, &k);
    for (int i = 0; i < n; i++) {
        num[i] = i + 1;
    }
    printf("<");
    for (int i = 0; i < n; i++) {
        int count = k;
        j = temp;
        while (j < n - i) {
            count--;
            if (j == n - i - 1 && count > 0) { j = 0; count--; }
            if (!count) {
                printf("%d", num[j]);
                if (j == n - i - 1) temp = 0;
                else temp = j;
                if (i != n - 1) printf(", ");
                else {
                    printf(">"); break;
                }
                count--;
            }
            if (count < 0) num[j] = num[j + 1];
            if (i != n - 1 || j != 0) j++;
        }
    }
}