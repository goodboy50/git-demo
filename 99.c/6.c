#include <stdio.h>
#include <string.h>

int main() {
    char a[100];
    printf("请输入要改变的字符串:");
    scanf("%s", a); // 注意：这里不能读入带空格的字符串

    int length = strlen(a); // 获取字符串长度

    for (int i = 0; i < length; i++) { // 遍历 0 到 length-1
        if (a[i] >= 'a' && a[i] <= 'z') {
            a[i] = a[i] - 32; // 小写转大写
        }
    }

    printf("%s\n", a); // 输出结果，加个换行更美观

    return 0;
}