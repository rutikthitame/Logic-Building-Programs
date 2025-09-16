#include<iostream>
using namespace std;

void DisplayBinary(int iNo)
{
    int iDigit = 0;
    cout<<"Binary convesion is : \n";

    while(iNo != 0)
    {
        iDigit = iNo % 2;
        iNo = iNo / 2;
        cout<<iDigit<<"\t";
    }
    cout<<endl;
}

int main()
{
    int iValue = 0;

    cout<<"Enter number : ";
    cin>>iValue;

    DisplayBinary(iValue);

    return 0;


}