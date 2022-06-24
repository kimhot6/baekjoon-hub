#include<stdio.h>
#include<string.h>
int main() {
	char word[51], tem[51], res[51]={NULL};
	int l, p, h, k;
	scanf("%s", word);
	l = strlen(word);
	for (int i = 0; i < l - 2; i++) {
		for (int j = i + 1; j < l - 1; j++) {
			for (p = i; p > -1; p--) tem[i - p] = word[p];
			for (h = j; h > i; h--) tem[j + i - h + 1] = word[h];
			for (k = l - 1; k > j; k--) tem[j + l - k] = word[k];
			tem[l] = NULL;
			if (!res[0] || strcmp(res, tem) > 0) strcpy(res, tem);
		}
	}
	printf("%s", res);
}