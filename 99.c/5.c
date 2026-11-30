#include<stdio.h>
#include<string.h>
int main(){
char a[100];
scanf("%s",a);
int s=strlen(a)-1;
for(int count=0;count<=s;count++){
    if(a[count]>='a' && a[count]<='z'){
        a[count]=a[count]-32;
    }
}

printf("%s",a);



return 0;
}