#include <stdio.h>
#include <string.h>



int main()
{
    char arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);

    iRet = strlen(arr);
    printf("Number of Characters are : %d\n",iRet);
    return 0;

}