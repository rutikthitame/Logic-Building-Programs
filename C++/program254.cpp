#include<iostream>
using namespace std;


double Largest(double No1,double No2,double No3)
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

    cout<<Largest(11.90,15.90,16.90)<<"\n";
    cout<<Largest(41.90,23.90,16.20)<<"\n";


    

    return 0;
}