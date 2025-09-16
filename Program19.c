#include <stdio.h>
#include <stdbool.h>

bool CheckEven(int iNO)
{
    if((iNO % 2) == 0)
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
    int iValue = 0;
    bool bRet = false;

    printf("Enter number");
    scanf("%d",&iValue);

    bRet = CheckEven(iValue);

    if(bRet == true)
    {
        printf("%d is Even\n");
    }
    else
    {
        printf("%d is Odd\n");
    }

    return 0;
}