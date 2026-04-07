#include<stdio.h>
#include<string.h>
int main()
{
    char buffer[10];
    printf("Enter text:");
    gets(buffer); //Unsafe function
    printf("You entered: %s\n", buffer);
    return 0;
}
