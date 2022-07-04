#include<stdio.h>
int main() {
	int cost, cnt = 0, coin[6] = {500,100,50,10,5,1};
	scanf("%d", &cost);
	cost = 1000 - cost;
	for (int i = 0; i < 6; i++) {
		cnt +=  cost/ coin[i];
		cost %= coin[i];
		if (!cost) break;
	}
	printf("%d", cnt);
}