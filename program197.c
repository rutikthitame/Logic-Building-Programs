#include <stdio.h>

void ReverseDisplay(char *str)
{
    int iCount = 0, iCnt = 0;
    while(*str != '\0')
    {
        iCount++;
        str++;
    }
    str--;
    iCnt = iCount;
    while(iCnt > 0)
    {
        printf("%c",*str);
        iCnt--;
        iCount--;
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