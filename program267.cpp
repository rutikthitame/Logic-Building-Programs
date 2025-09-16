#include<iostream>
using namespace std;

int CountOne(int iNo)
{
    int iCount = 0;

    while(iNo != 0)
    {
        iCount = iCount + iNo % 2;
        iNo = iNo / 2;
    }
    return iCount;
}

int main()
{
    int iValue = 0, iRet = 0;

    cout<<"Enter number : ";
    cin>>iValue;

    iRet = CountOne(iValue);
    cout<<iRet<<"\n";

    return 0;


}