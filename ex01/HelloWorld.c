#include <stdio.h>
int main() 
{
    char str[100];
    printf("请输入内容：");
    gets(str);          // 键盘输入
    printf("你输入的是：%s\n", str);
    return 0;
}
