#include<iostream>
using namespace std;

template <class T>
int Display(T Arr[],int iLength)
{
    int iCnt = 0,iSum = 0;
    cout<<"Elements of the Array are : "<<"\n";
    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return iSum;
    
}


int main()
{
    int Size,iCnt;
    int iRet = 0;
    cout<<"Enter number of Elements : ";
    cin>>Size;

    int *ptr = new int(Size);    

    cout<<"Enter the elements :";
    for(iCnt = 0;iCnt < Size; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    iRet = Display(ptr,Size);

    cout<<"Addition is : "<<iRet<<"\n";

    
    delete []ptr;

    return 0;

    

    return 0;
}