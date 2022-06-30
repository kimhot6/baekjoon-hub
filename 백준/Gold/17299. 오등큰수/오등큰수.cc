#include<stdio.h>

int ngf[1000001], a[1000001], s[1000000], num[1000001], si[1000000];
int main() {
	int n, p=0;
	scanf("%d", &n);
	for (int i = 1; i <= n; i++) {
		scanf("%d", &a[i]);
		num[a[i]]++;
	}
	for (int i = n; i > 0; i--) {
		if (num[a[i]] < s[p]) {
			ngf[i] = si[p]; p++;
			s[p] = num[a[i]]; si[p] = a[i];
		}
		else {
			while (s[p] <= num[a[i]]) {
				if (p == 0) {
					ngf[i] = -1; 
					s[p] = num[a[i]]; si[p] = a[i];
					break;
				}
				p--;
			}
			if (!ngf[i]) {
				ngf[i] = si[p]; p++;
				s[p] = num[a[i]]; si[p] = a[i];
			}
		}
	}
	for (int i = 1; i <= n; i++) printf("%d ", ngf[i]);
}