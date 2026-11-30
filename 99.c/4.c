#include<stdio.h>
#include<string.h>
int main(){
char a[20];
scanf("%s",a);
int len=strlen(a)-1;
int b=0;
char v;


for(;b<len;b++,len--){
    v=a[b];
    a[b]=a[len];
    a[len]=v;
}

printf("%s",a);
return 0;
}