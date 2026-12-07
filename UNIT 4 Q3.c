//3) Write a C program to accept two strings and concatenate (join) them into a single string without using built-in string handling functions.
#include<stdio.h>
int main()
{
    char str1[100], str2[100];
    int i= 0, j= 0;
    printf("enter the string 1= \n");
    scanf("%s",&str1);
    printf("enter string 2 = \n");
    scanf("%s",&str2);
    while(str1[i]!= '\0')
    {
        i++;
    }
    while(str2[j]!= '\0')
    {
        str1[i] = str2[j];
        j++;
        i++;
    }
    str1[i]= '\0';   //to avoid garbage value at the end of the stringh
    printf("merged string= %s", str1);
    return 0;
}
//Output
enter the string 1= 
hii
enter string 2 = 
hello
merged string= hiihello