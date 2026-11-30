#include <stdio.h>

int main(){
    int boy;
    int girl; // 这里是字母 l
    int kid;

    for (boy = 0; boy <= 20; boy++) {
        for (girl = 0; girl <= 33; girl++) {
            kid = 100 - boy - girl;
            
            // 用乘 3 避开除法坑，用 girl 别拼错
            if (kid % 3 == 0 && (15 * boy + 9 * girl + kid) == 300) {
                printf("公鸡%d只, 母鸡%d只, 小鸡%d只\n", boy, girl, kid);
            }
        }
    }
    
    return 0;
}