#include<iostream>
using namespace std;

int DisplayCount(int iNo)
{
    int iDigit = 0, iCount = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 2;
        iCount = iCount + iDigit;
        iNo = iNo / 2;
    }
    return iCount;
}

int main()
{
    int iValue = 0, iRet = 0;

    cout<<"Enter number : ";
    cin>>iValue;

    iRet = DisplayCount(iValue);
    cout<<iRet<<"\n";

    return 0;


}