#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main() {
	char string[700000]={NULL}, * ptr, num[7];
	int n;
	scanf("%s", num);
	n = atoi(num);
	for (int i = 1; i <= n; i++) {
		char tem[7];
		sprintf(tem, "%d", i);
		strcat(string, tem);
	}
	ptr = strstr(string, num);
	printf("%d", ptr - string + 1);
}