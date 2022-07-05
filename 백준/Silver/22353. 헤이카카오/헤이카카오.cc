#include<stdio.h>
double rec(double prob, double win, int cnt, double k) {
	if (win >= 1) return prob * cnt;
	return prob * win * cnt + rec(prob * (1 - win), win * (1 + k), cnt + 1, k);
}
int main() {
	double a, d, k;
	scanf("%lf%lf%lf", &a, &d, &k);
	d /= 100; k /= 100;
	printf("%.8lf", a * rec(1, d, 1, k));
}