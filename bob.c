#include <stdio.h>

void strrev(char str[])
{
    int i = 0,len=0;
    char name;

    while (str[len] != '\0')
    {
        len++;
    }

    len = len - 1;

    while (i < len)
    {
        name= str[i];
        str[i] = str[len];
        str[len] = name;
        i++;
        len--;
    }
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    gets(str);

    int i = 0;
    while (str[i] != '\0')
    {
        if (str[i] == '\n')
        {
            str[i] = '\0';
            break;
        }
        i++;
    }

    strrev(str);

    printf("Reversed string: %s", str);

    return 0;
}