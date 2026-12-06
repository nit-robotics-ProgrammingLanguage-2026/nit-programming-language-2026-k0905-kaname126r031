#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[100];
    char *left;
    char *right;
    char temp;

    scanf("%99s", text);

    left = text;
    right = text + strlen(text) - 1;
    /* 先頭側と末尾側から中央へ向かって交換する */
    while (left < right)
    {
        temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }

    /* 反転後の文字列を表示する */
    printf("%s", text);
    return 0;
}