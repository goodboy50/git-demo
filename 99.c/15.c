#include<stdio.h>
#include<ctype.h>
int main( ){
    char j[300];
    fgets(j,300,stdin);
    int shu=0;
    int zifu=0;
    int kong=0;
    int k=0;
    int qita=0;
    for(;j[k]!='\0';k++){
        if(isalpha(j[k])){
            zifu++;
            continue;
        }
        if(isdigit(j[k])){
            shu++;
            continue;
        }
        if(isspace(j[k])){
            kong++;
            continue;
        }
        qita++;
    }

    printf("zifu=%d,shu=%d,kong=%d,qita=%d",zifu,shu,kong,qita);
    return 0;
}