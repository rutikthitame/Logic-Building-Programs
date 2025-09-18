////////////////////////////////////////////////////////////////////////////////////
//
// Header file inclusion
//
///////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>

#include<iostream>
using namespace std;

int main()
{
    char str[80] = {'\0'};
    int iCount = 0;
    char Command[4][80];

    cout<<"---------------------------------------------------------------------------------------------\n";
    cout<<"---------------------------Marvellous CVFS Started Succesfully-------------------------------\n";
    cout<<"---------------------------------------------------------------------------------------------\n";


    while(1)
    {
        fflush(stdin);

        printf("\nMarvellousCVFS > ");
        fgets(str,sizeof(str),stdin);

        iCount = sscanf(str,"%s %s %s %s",Command[0],Command[1],Command[2],Command[3]);

        if(iCount == 1)
        {
            if(strcmp(Command[0],"exit") == 0)
            {
                printf("Thank you for using MarvellousCVFS\n");
                printf("Deallocating all resources...\n");

            }
        }   // End of if(iCount == 1)
        else if(iCount == 2)
        {

        }   // End of if(iCount == 2)
        else if (iCount == 3)
        {

        }   // End of if(iCount == 3)
        else if(iCount == 4)
        {

        }   // End of if(iCount == 4)
        else
        {

        }   // End of invalid command part 
    }
   
    return 0;
}   // End of main