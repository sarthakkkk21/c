//2)Write a c programme to reverse a string and find the length of string without building function

#include<stdio.h>
#include<string.h>

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    printf("Length of string = %d\n", (int)strlen(str));

    printf("Reverse string = ");

    for(int i = (int)strlen(str) - 1; i >= 0; i--)
    {
        printf("%c", str[i]);
    }

    return 0;
}
//Output
Enter a string: hiii
Length of string = 4
Reverse string = iiih
