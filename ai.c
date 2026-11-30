
#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_palindrome(char str[])
{
    int left = 0;
    int right = (int)strlen(str) - 1;

    while (left < right)
    {
        if (!isalnum((unsigned char)str[left]))
        {
            left++;
        }
        else if (!isalnum((unsigned char)str[right]))
        {
            right--;
        }
        else
        {
            if (tolower((unsigned char)str[left]) !=
                tolower((unsigned char)str[right]))
            {
                return 0;
            }

            left++;
            right--;
        }
    }

    return 1;
}

int main(void)
{
    char str[102];

    if (fgets(str, sizeof(str), stdin) != NULL)
    {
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

