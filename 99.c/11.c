#include<stdio.h>
int main(){
    int a=1;
    int x=1;
    int yu=2;
    int chu=2;
    int bei=2;
    int gong;
    int y;
    scanf("%d %d",&a,&x);
    bei=x;
    chu=a;
    while(yu>0){
        yu=bei%chu;
        bei=chu;
        chu=yu;
        if(yu==0){
            gong=bei;
            break;
        }
    }
    y=a*x/gong;
    printf("gong=%d,y=%d",gong,y);
    return 0;
}