#include<stdio.h>
#include<string.h>
int main()
{
    char str1[100], str2[100];
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    strcpy(str2, str1);
    printf("Copied string: %s\n", str2);
    strrev(str2);
    printf("Reversed string: %s\n", str2);
    char c=strcmp(str1, str2);
    if(c==0)
    {
        printf("Both strings are equal\n");
    }
    else
    {
        printf("Both strings are not equal\n");
    }
    return 0;
}