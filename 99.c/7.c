#include<stdio.h>
#include<string.h>
int main(){
    char a[]="hello";
    int b=strlen(a);
    int c=0;
    char s;
    while(c<b){
        s=a[c];
        a[c]= a[b-1];
        a[b-1]=s;
        b--;
        c++;
    }
    printf("%s",a);

    return 0;
}
