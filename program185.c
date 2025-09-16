#include <stdio.h>

//Case sensitive
int CharFrequency(char *str,char ch)
{
    int iCount = 0;
    while(*str != '\0')
    {
        if(*str == ch)
        {
            iCount++;
        }
        str++;
    }
    return iCount++;
}
int main()
{
    char arr[50] = {'\0'};
    char cValue = '\0';
    int iRet = 0;

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);
    
    printf("Enter the character : \n");
    scanf(" %c",&cValue);  

    iRet = CharFrequency(arr,cValue);

    printf("%c occurs %d times\n",cValue,iRet);


    return 0;

}