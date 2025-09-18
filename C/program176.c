#include <stdio.h>

int CountSpace(char *str)
{
    int iCount = 0;
    while(*str != '\0')
    {
       if((*str == 'a') )
       {
            iCount++;
       }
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

    iRet = CountSpace(arr);
    printf("Number of a character are : %d\n",iRet);
    return 0;

}