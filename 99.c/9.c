#include<stdio.h>
#include<string.h>
void hl(char *o){
int read=0;
int write=0;
while(o[read]!='\0'){
    if(o[read]!=' '){
        o[write]=o[read];
        write++;
    }else if(o[read]==' ' && o[read+1]!=' ' && write!=0){
        o[write]=' ';
        write++;
    }
    read++;}

o[write]='\0';
printf("%s",o);
}

int main(){
    char s[]="   mdje  odc  ";
    hl(s);

    return 0;
}