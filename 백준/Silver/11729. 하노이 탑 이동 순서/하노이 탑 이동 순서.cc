#include<stdio.h>
#include<math.h>

int res(int x, int y);
void hanoi(int n, int x, int y);
int main() {
	int n, two;
	scanf("%d", &n);
	two = pow(2, n) - 1;
	printf("%d\n", two);
	hanoi(n, 1, 3);
}
void hanoi(int n, int x, int y) {
	if (n == 1) printf("%d %d\n", x, y);
	else {
		hanoi(n - 1, x, res(x,y));
		printf("%d %d\n", x, y);
		hanoi(n - 1, res(x,y), y);
	}
}
int res(int x, int y) {
	int i;
	for (i = 1; i < 4; i++) {
		if (i != x && i != y) break;
	}
	return i;
}