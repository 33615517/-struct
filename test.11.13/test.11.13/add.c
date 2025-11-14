#define _CRT_SECURE_NO_WARNINGS 1
#include <stdio.h>
#include <string.h>

int main()
{
    char s[251];
    int k;
    scanf("%s %d", s, &k);
    int len = strlen(s);
    if (k >= len)
    {
        printf("0\n");
        return 0;
    }
    while (k--)
    {
        int i;
        int flag = 0;
        for (i = 0; i < len - 1; i++)
        {
            if (s[i] > s[i + 1])
            {
                flag = 1;
                    memmove(s + i, s + i + 1, len - i - 1);
                len--;
                break;
            }
        }
        if (flag == 0)
        {
            len--;
        }
    }
    int start = 0;
    while (start < len && s[start] == '0')
    {
        start++;
    }
    if (start == len)
    {
        printf("0\n");
    }
    else
    {
        for (int i = start; i < len; i++)
        {
            printf("%c", s[i]);
        }
        printf("\n");
    }

    return 0;
}