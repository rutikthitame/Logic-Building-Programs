#include <stdio.h>

void CountCapitalSmallDigit(char *str)
{
    int iCount1 = 0, iCount2 = 0, iCountDigit = 0;
    while(*str != '\0')
    {
       if((*str >= 'a') && (*str <= 'z'))
       {
            iCount1++;
       }
       else if ((*str >= 'A') && (*str <= 'Z'))
       {
            iCount2++;
       }
       else if((*str >= '0') && (*str <= '9'))
       {
            iCountDigit++;
       }
       str++;
    }
    printf("Number of capital characters are : %d\n",iCount2);
    printf("Number of small characters are : %d\n",iCount1);
    printf("Number of Digits are : %d\n",iCountDigit);
}
int main()
{
    char arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);

    CountCapitalSmallDigit(arr);
    return 0;

}