
//1)Write a C program to accept a string from the user and find its length without using any built-in string functions.

#include<stdio.h>
int main()
{
    char str[100];
    int i=0;
    printf("enter the string = ");
    scanf("%s", str);
    while(str[i]!= '\0')
    {
        i++;
    }
    printf("string lenfth is= %d", i);
    return 0;
}

//Output
enter the string = sarthak
string lenfth is= 7