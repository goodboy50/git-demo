#include<stdio.h>
void jk(int *o,int *l){
    int d=*o;
    *o=*l;
    *l=d;
}

int main(){
    int d=1;
    int k=6;
    jk(&d,&k);
    printf("d=%d,k=%d",d,k);
    return 0;
}