#include<stdio.h>
char *a(char *u,char c){
    while(*u!='\0'){
        if(*u==c){
            return u;
        }else{
            u++;
        }  
    }
    if(c=='\0'){
            return u;
        } 
        return NULL;
}

int main(){
    char s[100];
    char h='c';
    scanf("%s",s);
    char *g=a(s,h);
    if(g!=NULL){
        printf("%s",g);
    }else{
        printf("bug");
    }
    return 0;
}
