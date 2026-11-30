#include<stdio.h>
int main(){
    int k=0;
    char mi[200]={0};
    int h=0;
    scanf("%d",&k);
    scanf("%s",mi);

    while(mi[h]!='\0'){
        if(mi[h]>='a' && mi[h]<='z' && mi[h]+k<='z'){
            mi[h]=mi[h]+k;
        }
        if(mi[h]>='a' && mi[h]<='z' && mi[h]+k>'z'){
            mi[h]='a'+('z'-mi[h]-2);
        }
        h++;
    }

    printf("%d\n",k);
    printf("%s",mi);
 return 0;
}