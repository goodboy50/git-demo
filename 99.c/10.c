#include<stdio.h>
int main(){
    int a;
    int x=2;
    int m;
    scanf("%d",&a);
    while(x<a){
        if(a%x!=0){
            m=3;
            
        }else{
            m=2;
            break;
        }
        x++;
    }
    if(m==3){
        printf("shus");
    }else{printf("oooo");
    }
    return 0;
}