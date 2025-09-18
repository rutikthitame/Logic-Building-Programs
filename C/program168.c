#include <stdio.h>

int strlenX(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
        iCount++;
        str++;
    }
    return iCount;
}
int main()
{
    char arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);

    iRet = strlenX(arr);
    printf("Number of Characters are : %d\n",iRet);
    return 0;

}