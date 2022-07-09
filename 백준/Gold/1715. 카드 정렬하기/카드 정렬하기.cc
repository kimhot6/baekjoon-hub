#include<stdio.h>
void swap(int* a, int* b) {
	int tem = *a;
	*a = *b;
	*b = tem;
}
int main() {
	int n, card[200001] = { 0 };
	long long res = 0;
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &card[i]);
		for (int j = i / 2, k = i;; j /= 2, k /= 2) {
			if (card[j] > card[k]) swap(&card[j], &card[k]);
			else break;
		}
	}
	for (int i = n; i > 1; i--) {
		int tem;
		res += card[1]; tem = card[1];
		card[1] = card[i]; card[i] = 0;
		for (int j = 1, k = 2;; k *= 2) {
			if (card[k] && card[j] > card[k]) {
				if (card[k + 1] && card[k] > card[k + 1]) {
					swap(&card[j], &card[++k]); j = k;
				}
				else {
					swap(&card[j], &card[k]); j = k;
				}
			}
			else if (card[k + 1] && card[j] > card[k + 1]) {
				swap(&card[j], &card[++k]); j = k;
			}
			else break;
		}
		res += card[1]; tem += card[1];
		card[1] = tem;
		for (int j = 1, k = 2;; k *= 2) {
			if (card[k] && card[j] > card[k]) {
				if (card[k + 1] && card[k] > card[k + 1]) {
					swap(&card[j], &card[++k]); j = k;
				}
				else {
					swap(&card[j], &card[k]); j = k;
				}
			}
			else if (card[k + 1] && card[j] > card[k + 1]) {
				swap(&card[j], &card[++k]); j = k;
			}
			else break;
		}
	}
	printf("%lld", res);
}