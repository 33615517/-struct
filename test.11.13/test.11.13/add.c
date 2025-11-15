#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>  // 替换C++的bits/stdc++.h，使用C标准输入输出库

int p1, p2, p3, i = 0, k;
char ch[300], be, af, f, j, p;  // p用于输出

int main() {
    scanf("%d%d%d%s", &p1, &p2, &p3, ch);  // 输入参数和字符串

    while (ch[i]) {  // 遍历字符串，直到遇到结束符'\0'
        be = ch[i - 1];  // 当前字符的前一个字符
        af = ch[i + 1];  // 当前字符的后一个字符
        f = ch[i];       // 当前字符

        // 判断是否为可展开的减号：当前是'-'，后字符>前字符，且前后同是数字或同是小写字母
        if (f == '-' && af > be && ((be >= '0' && be <= '9' && af >= '0' && af <= '9') || (be >= 'a' && be <= 'z' && af >= 'a' && af <= 'z'))) {

            // 根据p3确定循环方向（正序/逆序）
            for (j = (p3 == 1 ? be + 1 : af - 1);  // 循环起点
                (p3 == 1 ? j < af : j > be);      // 循环条件
                j += (p3 == 1 ? 1 : -1)) {        // 步长（+1/-1）

                p = j;  // 将ASCII码值转为字符

                // 根据p1处理字符（大写/星号）
                if (p1 == 2) {
                    p = (p >= 'a' && p <= 'z') ? p - 32 : p;  // 小写字母转大写
                }
                else if (p1 == 3) {
                    p = '*';  // 替换为星号
                }

                // 按p2次数输出当前字符
                for (k = 0; k < p2; k++) {
                    printf("%c", p);
                }
            }
        }
        else {
            // 不满足展开条件，直接输出当前字符
            printf("%c", f);
        }

        i++;  // 移动到下一个字符
    }

    return 0;
}