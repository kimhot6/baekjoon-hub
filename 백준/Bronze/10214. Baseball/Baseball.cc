#include<stdio.h>
int main(){
    int t;
    scanf("%d",&t);
    while(t--){
        int sumy=0,sumk=0,p=9,y,k;
        while(p--){
            scanf("%d%d",&y,&k);
            sumy+=y; sumk+=k;
        }
        if(sumy>sumk)printf("Yonsei\n");
        else if(sumy==sumk) printf("Draw\n");
        else printf("Korea\n");
    }
}