#include<stdio.h>
int main(){
    int N=0;
    int h=2;
    int end=1;
    int chu=10;
    int lin=0;
    scanf("%d",&N);
    while(h<=N){
        end=end*h;
        h++;
    }
    if(N==1){
        end=1;
    }


    while(chu<end*10){
        if(end%chu==0){
            lin++;
        }
        chu=chu*10;
    }
    printf("%d",lin);
    return 0;
}