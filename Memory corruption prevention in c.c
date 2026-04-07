#include<stdio.h>
int main()
{
    char buffer[10];
    printf("Enter text:");
    fgets(buffer, sizeof(buffer), stdin);
    //Safe input
    printf("You entered: %s\n", buffer);
    return 0;

}
