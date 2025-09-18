#include<iostream>
using namespace std;


int Largest(int No1,int No2,int No3)
{

    if(No1 > No2 && No1 > No3)
    {
        return No1;
    }
    else if(No2 > No1 && No2 > No3)
    {
        return No2;
    }
    else
    {
        return No3;
    }
}


int main()
{
    
;

    cout<<Largest(11,15,16)<<"\n";
    cout<<Largest(11,15,16)<<"\n";


    

    return 0;
}