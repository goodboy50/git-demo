#include<stdio.h>
int main(){
    int i=1;
    int j=1;
    while(i<=9){
        while(j<=i){
            printf("%d*%d=%d\t",j,i,j*i);
            j++;
        }
        j=1;
        printf("\n");
        i++;
    }
    return 0;
}