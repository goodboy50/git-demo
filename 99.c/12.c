#include<stdio.h>
int main(){
    int b=1;
    int p=0;
    int left=0;
    int huan;
    int n=0;
    int h=0;
    scanf("%d",&b);
    int a[b];
    while(p<b){
        scanf("%d",&a[p]);
        p++;
    }
    while(n<=20){
        if(a[left]>a[left+1]){
            huan=a[left+1];
            a[left+1]=a[left];
            a[left]=huan;
        }
        n++;
        left++;
         if(left+1==b){
            left=0;
        }
    }
    while(h<b){
        printf("%d,",a[h]);
        h++;
    }
    return 0;
}