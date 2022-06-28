#include<stdio.h>
#include<string.h>
int main() {
	int l, p = 0, h[50] = { 0 };
	char input[101], tem[50][101]={NULL};
	scanf("%s", input);
	l = strlen(input);
	for (int i = 0; i < l; i++) {
		if (input[i] >= 'A' && input[i] <= 'Z') printf("%c", input[i]);
		else if (input[i] == '(') p++;
		else if (input[i] != ')') {
			if (!h[p]) tem[p][h[p]++] = input[i];
			else {
				if (tem[p][h[p] - 1] == '*' || tem[p][h[p] - 1] == '/') {
					if (input[i] == '+' || input[i] == '-') {
						for (int j = h[p] - 1; j > -1; j--) printf("%c", tem[p][j]);
						h[p] = 0;
					}
					else {
						printf("%c", tem[p][h[p] - 1]); h[p]--;
					}
				}
				else if ((tem[p][h[p] - 1] == '+' || tem[p][h[p] - 1] == '-') && (input[i] == '+' || input[i] == '-')) {
					for (int j = h[p] - 1; j > -1; j--) printf("%c", tem[p][j]);
					h[p] = 0;
				}
				tem[p][h[p]++] = input[i];
			}
		}
		else {
			for (int j = h[p] - 1; j > -1; j--) printf("%c", tem[p][j]);
			h[p--] = 0;
		}
	}
	for (int i = h[0] - 1; i > -1; i--) printf("%c", tem[0][i]);
}