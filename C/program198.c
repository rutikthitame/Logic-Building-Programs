#include <stdio.h>

void ReverseDisplay(char *str)
{
    int iCount = 0;

    char *start = NULL;
    start = str;
    while(*str != '\0')
    {
        iCount++;
        str++;
    }
    str--;
    while(str >= start)
    {
        printf("%c",*str);
        str--;
    }
    printf("\n");
}
int main()
{
    char arr[50] = {'\0'};
    

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);

    ReverseDisplay(arr);
    

    return 0;

}