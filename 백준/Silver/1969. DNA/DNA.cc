#include<stdio.h>
int main() {
	int n, m, sum = 0;
	char input[1000][51], res[51];
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i++) scanf("%s", input[i]);
	for (int i = 0; i < m; i++) {
		int min = 0, num[4] = {0};
		for (int j = 0; j < n; j++) {
			if (input[j][i] == 'A') num[0]++;
			else if (input[j][i] == 'C') num[1]++;
			else if (input[j][i] == 'G') num[2]++;
			else num[3]++;
		}
		for (int j = 1; j < 4; j++) {
			if (num[j] > num[min]) min = j;
		}
		if (!min) res[i] = 'A';
		else if (min == 1) res[i] = 'C';
		else if (min == 2) res[i] = 'G';
		else res[i] = 'T';
		sum += n - num[min];
	}
	res[m] = NULL;
	printf("%s\n%d", res, sum);
}