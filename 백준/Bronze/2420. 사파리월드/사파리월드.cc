#include<stdio.h>
int main(){
    long long a,b;
    scanf("%lld%lld",&a,&b);
    a=a-b>0?a-b:b-a;
    printf("%lld",a);
}