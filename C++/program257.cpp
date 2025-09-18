#include<iostream>
using namespace std;

int Largest()
{

    
}


int main()
{
    int Size,iCnt;

    cout<<"Enter number of Elements : ";
    cin>>Size;

    int *ptr = new int(Size);    

    cout<<"Enter the elements :";
    for(iCnt = 0;iCnt < Size; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elements of the Array are : "<<"\n";
    for(iCnt = 0;iCnt < Size;iCnt++)
    {
        cout<<ptr[iCnt]<<"\n";
    }
    delete []ptr;

    return 0;

    

    return 0;
}