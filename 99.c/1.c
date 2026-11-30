#include<stdio.h>
int main(){
int boy;
int girl;
int kid;
for(boy=0;boy<=20;boy++){
    for(girl=0;girl<=33;girl++){
        kid=100-boy-girl;
        if(kid%3==0 && boy*15+girl*9+kid==300 && boy+girl+kid==100){
            printf("公鸡%d只,母鸡%d只,小鸡%d只\n",boy,girl,kid);

        }

    }


}



return 0;
}