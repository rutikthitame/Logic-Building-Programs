#include<iostream>
using namespace std;

template <class T>

T Addition(T No1,T No2)
{
    T Ans;

    Ans = No1 + No2;
    return Ans;
}


int main()
{

    cout<<Addition(11,21)<<"\n";
    cout<<Addition(11.90f,21.70f)<<"\n";
    cout<<Addition(11.90,21.70)<<"\n";

    

    return 0;
}