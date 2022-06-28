#include<stdio.h>

int main(){
    int num[100001]={0}, n;
    scanf("%d",&n);
    while(n--){
        int i;
        scanf("%d",&i);
        num[i]++;
    }
    for(int i=1;i<10001;i++){
        for(int j=0;j<num[i];j++) printf("%d\n",i);
    }
}