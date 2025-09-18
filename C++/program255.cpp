#include<iostream>
using namespace std;

template <class T>
T Largest(T No1,T No2,T No3)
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
    cout<<Largest(11,15,16)<<"\n";
    cout<<Largest(41.90f,23.90f,16.20f)<<"\n";
    cout<<Largest(41.90,23.90,16.20)<<"\n";


    

    return 0;
}