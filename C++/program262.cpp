#include<iostream>
using namespace std;

template <class T>
T Display(T Arr[],int iLength)
{
    int iCnt = 0;
    T iSum = 0;
    for(iCnt = 0;iCnt < iLength;iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return iSum;
    
}


int main()
{
    int Size,iCnt;
    float fRet = 0.0f;
    cout<<"Enter number of Elements : ";
    cin>>Size;

    float *ptr = new float(Size);    

    cout<<"Enter the elements :";
    for(iCnt = 0;iCnt < Size; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    fRet = Display(ptr,Size);

    cout<<"Addition is : "<<fRet<<"\n";

    
    delete []ptr;

    return 0;

    

    return 0;
}