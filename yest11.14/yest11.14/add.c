#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

char* solve(char* s) {
    int len = strlen(s);
    if (len <= 1)
    {
        char* res = (char*)malloc(len + 1);
        strcpy(res, s);
        return res;
    }

    // 栈：存储字符及其是否为边缘字符的标记
    char* stack = (char*)malloc((len + 1) * sizeof(char));
    int* isEdge = (int*)calloc(len, sizeof(int));
    int top = -1;

    for (int i = 0; i < len; ++i) {
        stack[++top] = s[i];
        // 检查栈顶三个字符是否形成边缘结构
        if (top >= 1) {
            char a = stack[top - 1];
            char b = stack[top];
            // 情况1：a == b 且 b != 下一个字符（需i+1 < len）
            if (i + 1 < len && a == b && b != s[i + 1]) {
                isEdge[top - 1] = 1;
                isEdge[top] = 1;
            }
            // 情况2：a != 前一个字符（需top >= 2）且 a == b
            if (top >= 2) {
                char c = stack[top - 2];
                if (c != a && a == b) {
                    isEdge[top - 2] = 1;
                    isEdge[top - 1] = 1;
                }
            }
        }
    }

    // 统计非边缘字符的数量
    int cnt = 0;
    for (int i = 0; i <= top; ++i) {
        if (!isEdge[i]) cnt++;
    }

    // 构造结果字符串
    char* res = (char*)malloc(cnt + 1);
    int idx = 0;
    for (int i = 0; i <= top; ++i) {
        if (!isEdge[i]) {
            res[idx++] = stack[i];
        }
    }
    res[idx] = '\0';

    free(stack);
    free(isEdge);
    return res;
}

int main() {
    char s[1000001];
    scanf("%s", s);
    char* prev = solve(s);
    while (1)
    {
        char* curr = solve(prev);
        if (strcmp(prev, curr) == 0)
        {
            free(curr);
            break;
        }
        free(prev);
        prev = curr;
    }
    if (strlen(prev) == 0) {
        printf("EMPTY\n");
    }
    else {
        printf("%s\n", prev);
    }
    free(prev);
    return 0;
}