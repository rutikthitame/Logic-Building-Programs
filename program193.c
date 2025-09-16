#include <stdio.h>
#include<stdbool.h>

bool CheckCharacter(char *str, char ch)
{
    while(*str != '\0')
    {
        if(*str == ch)
        {
            break;
        }
        str++;
    }
    if(*str == 'ch')
    {
        return true;
    }
    else
    {
        return false;
    }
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