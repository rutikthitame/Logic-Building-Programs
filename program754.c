#include<stdio.h>
#include<stdbool.h>
// Input :  135         Disarium number
// Output : 1^1+ 3^2 + 5^3 -
//          1 + 9 + 125
//          135
//          true

int Power(int a,int b)
{
    int Result = 1,i = 0;

    for(i = 1; i<= b;i++)
    {
        Result = Result * a;
    }

    return Result;
}

int CountDigits(int iNo)
{
    int iCount = 0;

    while(iNo != 0)
    {
        iCount++;
        iNo = iNo/10;
    }

    return iCount;
}

bool CheckDisarium(int iNo)
{
    int iDigit = 0;
    int iSum = 0;
    int iTemp = iNo;
    int iCount = 0;

    iCount = CountDigits(iNo);

    while(iNo != 0)
    {
        iDigit = iNo %10;
        iSum = iSum + Power(iDigit,iCount);
        iCount--;
        iNo = iNo / 10;
    }

    return(iSum == iTemp);
}

int main()
{
    int iValue = 0;
    bool bRet = false;
    
    printf("Enter the number : \n");
    scanf("%d",&iValue);

    bRet = CheckDisarium(iValue); 
    if(bRet)
    {
        printf("%d is Disarium number\n",iValue);
    }
    else
    {
        printf("%d is Disarium not number\n",iValue);
    }
    
    return 0;
}