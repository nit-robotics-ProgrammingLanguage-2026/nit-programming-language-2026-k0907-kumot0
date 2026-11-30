
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[]);

int main(void)
{
    char str[102];

    if (fgets(str, sizeof(str), stdin) != NULL)
    {
        str[strcspn(str, "\r\n")] = '\0';

        if (is_palindrome(str))
        {
            printf("OK");
        }
        else
        {
            printf("NG");
        }
    }

    return 0;
}

int is_palindrome(char str[])
{
    char text[101];
    int i;
    int len = 0;

    /* 英数字だけを取り出して小文字に変換する */
    for (i = 0; str[i] != '\0'; i++)
    {
        if (isalnum((unsigned char)str[i]))
        {
            text[len] = tolower((unsigned char)str[i]);
            len++;
        }
    }

    /* 先頭と末尾から順番に比較する */
    for (i = 0; i < len / 2; i++)
    {
        if (text[i] != text[len - 1 - i])
        {
            return 0;
        }
    }

    return 1;
}
