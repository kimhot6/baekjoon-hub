#include<stdio.h>
#include<string.h>
#include<stdbool.h>
int main() {
	while (1) {
		char input[101], stack[51];
		int l, p = 0;
		bool res = true;
		gets(input);
		if (!strcmp(input, ".")) break;
		l = strlen(input);
		for (int i = 0; i < l; i++) {
			if (input[i] == '(' || input[i] == '[') stack[p++] = input[i];
			else if (input[i] == ')' && (!p||stack[--p] != '(')) {
				res = false; break;
			}
			else if (input[i] == ']' && (!p||stack[--p] != '[')) {
				res = false; break;
			}
		}
		if (p) res = false;
		if (res) printf("yes\n");
		else printf("no\n");
	}
}