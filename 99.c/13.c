#include<stdio.h>
int main(){
    int hen=0;
    int shu=0;
    int d[3][3];
    while(hen<=2){
        printf("请输入横行：");
        while(shu<=2){
            scanf("%d",&d[hen][shu]);
            shu++;
        }
        hen++;
        shu=0;
    }
//输入数组
     printf("主：");

}