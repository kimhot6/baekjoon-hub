#include<stdio.h>
#include<stdbool.h>
int main() {
    int r, b, l, w;
    bool boo = false;
    scanf("%d%d", &r, &b);
    for (w = 3;; w++) {
        for (l = w; (l - 2) * (w - 2) <= b; l++) {
            if ((l - 2) * (w - 2) == b && 2*(l+w) - 4==r) {
                boo = true; break;
            }
        }
        if (boo) break;
    }
    printf("%d %d", l, w);
}