#include<stdio.h>
int main(){
    int N=0;
    int k=2;
    int shu=0;
    int l=2;
    int count=0;
    scanf("%d",&N);
    while(k<=N){
        while(l<k){
            if(k%l==0){
                shu=1;
            }
            l++;
        }
        l=2;
        if(shu==0){
            printf("%d ",k);
            count++;
        }
        k++;
        shu=0;
    }
    printf("\r");
    printf("\n");
    printf("%d",count);
    return 0;
}