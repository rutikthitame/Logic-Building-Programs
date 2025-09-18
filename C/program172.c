#include <stdio.h>

void CountCapitalSmall(char *str)
{
    int iCount1 = 0, iCount2 = 0;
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
       str++;
    }
    printf("Number of capital characters are : %d\n",iCount2);
    printf("Number of small characters are : %d\n",iCount1);
}
int main()
{
    char arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);

    CountCapitalSmall(arr);
    return 0;

}