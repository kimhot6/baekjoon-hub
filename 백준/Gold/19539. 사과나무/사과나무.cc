#include<stdio.h>
int main(){int n,h,a=0,b=0,s=0;scanf("%d",&n);while(n--){scanf("%d",&h);s+=h;a+=h%2;b+=h/2;}if(s%3||a>b)printf("NO");else printf("YES");}