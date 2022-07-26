#include<stdio.h>
#include<string.h>
#include<stdbool.h>
#include<math.h>
typedef struct {
	char name[11];
	int w;
	int a;
	int h;
	int e;
}mons;
typedef struct {
	int tp;
	int n;
}boxx;
void fin();
void death();
void win();
int max(int a, int b) {
	return a > b ? a : b;
}
mons mon[10000];
boxx box[10000];
int mmap[100][100], bmap[100][100], n, m, mc, bc, xx, yy, x, y, cnt, maxhp = 20, hp = 20, at = 2, df = 2, lv = 1, totat = 2, totdf = 2, ex, t, p, orhp, iy, ix;
char map[101][102], cmd[5001];
bool ring[7], swit;
int main() {
	scanf("%d%d", &n, &m);
	for (int i = 0; i < n; i++) scanf("%s", map[i]);
	scanf("%s", cmd);
	int l = strlen(cmd);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (map[i][j] == '&') mc++;
			else if (map[i][j] == 'B') bc++;
			else if (map[i][j] == '@') {
				yy = i; xx = j; map[i][j] = '.';
			}
		}
	}
	y = yy; x = xx;
	for (int i = 0; i <= mc; i++) {
		scanf("%d%d%s%d%d%d%d", &iy, &ix, mon[i].name, &mon[i].w, &mon[i].a, &mon[i].h, &mon[i].e);
		mmap[iy - 1][ix - 1] = i;
	}
	for (int i = 0; i < bc; i++) {
		char kind[3];
		scanf("%d%d%s", &iy, &ix, kind);
		if (!strcmp(kind, "W")) {
			box[i].tp = 0;
			scanf("%d", &box[i].n);
		}
		else if (!strcmp(kind, "A")) {
			box[i].tp = 1;
			scanf("%d", &box[i].n);
		}
		else {
			box[i].tp = 2;
			scanf("%s", kind);
			if (!strcmp(kind, "HR")) box[i].n = 0;
			else if (!strcmp(kind, "RE")) box[i].n = 1;
			else if (!strcmp(kind, "CO")) box[i].n = 2;
			else if (!strcmp(kind, "EX")) box[i].n = 3;
			else if (!strcmp(kind, "DX")) box[i].n = 4;
			else if (!strcmp(kind, "HU")) box[i].n = 5;
			else box[i].n = 6;
		}
		bmap[iy - 1][ix - 1] = i;
	}
	for (t = 0; t < l; t++) {
		int ty = y, tx = x;
		if (cmd[t] == 'L') tx--;
		else if (cmd[t] == 'R') tx++;
		else if (cmd[t] == 'U') ty--;
		else ty++;
		if (tx >= 0 && tx < m && ty >= 0 && ty < n && map[ty][tx] != '#') {
			x = tx; y = ty;
		}
		if (map[y][x] == '.');
		else if (map[y][x] == 'B') {
			p = bmap[y][x];
			if (!box[p].tp) totat = at + box[p].n;
			else if (box[p].tp == 1) totdf = df + box[p].n;
			else if (cnt < 4 && !ring[box[p].n]) {
				ring[box[p].n] = true; cnt++;
			}
			map[y][x] = '.';
		}
		else if (map[y][x] == '^') {
			if (ring[4]) hp--;
			else hp -= 5;
			if (hp <= 0) {
				if (ring[1]) {
					cnt--; ring[1] = false;
					hp = maxhp; x = xx; y = yy;
				}
				else {
					hp = 0;
					fin();
					printf("YOU HAVE BEEN KILLED BY SPIKE TRAP..");
					break;
				}
			}
		}
		else if (map[y][x] == '&') {
			p = mmap[y][x]; orhp = mon[p].h;
			int att = max(1, totat - mon[p].a), dmg = max(1, mon[p].w - totdf);
			if (ring[2]) {
				if (ring[4]) mon[p].h -= max(1, 3 * totat - mon[p].a);
				else mon[p].h -= max(1, 2 * totat - mon[p].a);
			}
			else mon[p].h -= att;
			for (;;) {
				if (mon[p].h <= 0) {
					win(); break;
				}
				hp -= dmg;
				if (hp <= 0) {
					death(); break;
				}
				mon[p].h -= att;
			}
		}
		else {
			if (ring[5]) hp = maxhp;
			p = mmap[y][x]; orhp = mon[p].h;
			int att = max(1, totat - mon[p].a), dmg = max(1, mon[p].w - totdf);
			if (ring[2]) {
				if (ring[4]) mon[p].h -= max(1, 3 * totat - mon[p].a);
				else mon[p].h -= max(1, 2 * totat - mon[p].a);
			}
			else mon[p].h -= att;
			if (mon[p].h <= 0) {
				win();
				map[y][x] = '@';
				fin();
				printf("YOU WIN!"); break;
			}
			if (!ring[5]) {
				hp -= dmg;
				if (hp <= 0){
                     death(); break;
                }
			}
			for (;;) {
				mon[p].h -= att;
				if (mon[p].h <= 0) {
					win();
					map[y][x] = '@';
					fin();
					printf("YOU WIN!"); swit = true; break;
				}
				hp -= dmg;
				if (hp <= 0) {
					death(); break;
				}
			}
		}
		if (swit) break;
	}
	if (t == l) {
		map[y][x] = '@';
		t--;
		fin();
		printf("Press any key to continue.");
	}
}
void fin() {
	for (int i = 0; i < n; i++) printf("%s\n", map[i]);
	printf("Passed Turns : %d\n", t + 1);
	printf("LV : %d\n", lv);
	printf("HP : %d/%d\n", hp, maxhp);
	printf("ATT : %d+%d\n", at, totat - at);
	printf("DEF : %d+%d\n", df, totdf - df);
	printf("EXP : %d/%d\n", ex, lv * 5);
}
void death() {
	if (ring[1]) {
		cnt--; ring[1] = false;
		hp = maxhp; x = xx; y = yy; mon[p].h = orhp;
	}
	else {
		hp = 0;
		fin();
		printf("YOU HAVE BEEN KILLED BY %s..", mon[p].name); swit = true;
	}
}
void win() {
	if (ring[0]) {
		hp += 3;
		if (hp > maxhp) hp = maxhp;
	}
	if (ring[3]) ex += floor(1.2 * mon[p].e);
	else ex += mon[p].e;
	if (ex >= 5 * lv) {
		lv++; maxhp += 5; hp = maxhp; at += 2; df += 2; totat += 2; totdf += 2; ex = 0;
	}
	map[y][x] = '.';
}