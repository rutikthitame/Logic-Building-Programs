#include <stdio.h>
#include<stdbool.h>

bool CheckCharacter(char *str, char ch)
{
    bool bFlag = false;
    while(*str != '\0')
    {
        if(*str == ch)
        {
            bFlag = true;
            break;
        }
        str++;
    }
    return bFlag;
}
int main()
{
    char arr[50] = {'\0'};
    char cValue = '\0';
    bool bRet = false;

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);
    
    printf("Enter the character : \n");
    scanf(" %c",&cValue);  

    bRet = CheckCharacter(arr,cValue);
    if(bRet == true)
    {
        printf("%c is present in %s\n",cValue,arr);
    }
    else
    {
        printf("%c is not present in %s\n",cValue,arr);
    }

    return 0;

}