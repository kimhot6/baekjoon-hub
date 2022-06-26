#include<stdio.h>
int main(){
    double a, b, res, tem;
    scanf("%lf%lf",&a,&b);
    if(a>b){
        tem=a;
        a=b;
        b=tem;
    }
    res=(a+b)*(b-a+1)/2;
    printf("%lld",(long long)res);
}