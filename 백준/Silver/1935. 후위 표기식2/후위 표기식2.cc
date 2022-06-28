#include<stdio.h>
#include<string.h>
int main() {
	int n, l, p = 0, h = 0;
	double num[26], res, tem[101];
	char input[101];
	scanf("%d", &n);
	scanf("%s", input);
	l = strlen(input);
	for (int i = 0; i < n; i++) scanf("%lf", &num[i]);
	for (int i = 0; i < l; i++) {
		if (input[i] >= 'A' && input[i] <= 'Z') tem[p++] = num[input[i] - 'A'];
		else {
			if (input[i] == '+') {
				tem[p - 2] = tem[p - 1] + tem[p - 2]; p--;
			}
			else if (input[i] == '-') {
				tem[p - 2] = tem[p - 2] - tem[p - 1]; p--;
			}
			else if (input[i] == '*') {
				tem[p - 2] = tem[p - 1] * tem[p - 2]; p--;
			}
			else {
				tem[p - 2] = tem[p - 2] / tem[p - 1]; p--;
			}
		}
	}
	printf("%.2lf", tem[0]);
}