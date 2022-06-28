#include<stdio.h>
#include<string.h>
void del(char* arr, int size) {
	int j = 0;
	for (int i = 0; i < size; i++) {
		if ('0' <= arr[i] && arr[i] <= '9');
		else arr[j++] = arr[i];
	}
	arr[j] = NULL;
}
int main() {
	int size;
	char input[101], word[101];
	scanf("%s%s", input, word);
	del(input, strlen(input));
	if (strstr(input, word)) printf("1");
	else printf("0");
}