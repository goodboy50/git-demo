#include<stdio.h>
int main(){
int yuan=1;
int sum;
for(int a=9;a>=1;a--){
sum=(yuan+1)*2;
yuan=sum;


}
printf("%d",sum);


return 0;
}
