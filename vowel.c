#include <stdio.h>
void main ()
{
    char ch;
    printf("entre the alphabet");
    scanf("%c",&ch);
    switch(ch)
    {
        case 'a':printf("\nthe character is vowel");
           break;
        case 'e':printf("\nthe character is vowel");
           break;
        case 'i':printf("\nthe character is vowel");
           break;
        case 'o':printf("\nthe character is vowel");
           break;
        case 'u':printf("\nthe character is vowel");
           break;
        default:printf("\nthe given charcter is not a vowel");
    }
}