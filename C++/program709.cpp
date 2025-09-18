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

////////////////////////////////////////////////////////////////////////////////////
//
// User defined macros
//
///////////////////////////////////////////////////////////////////////////////////

#define MAXFILESIZE 100
#define MAXINODE 5

#define READ 1
#define WRITE 2
#define EXECUTE 4

#define REGULARFILE 1
#define SPECIALFILE 2

#define START 0
#define CURRENT 1
#define END 2

////////////////////////////////////////////////////////////////////////////////////
//
// Structure name :     BootBlock
// Description :        Holds infrmation to boot operating system
//
///////////////////////////////////////////////////////////////////////////////////

struct BootBlock
{
    char Information[100];
};


////////////////////////////////////////////////////////////////////////////////////
//
// Structure name :     SuperBlock
// Description :        Holds infrmation about the file system
//
///////////////////////////////////////////////////////////////////////////////////

struct SuperBlock
{
    int TotalInodes;
    int FreeInodes;
};


////////////////////////////////////////////////////////////////////////////////////
//
// Structure name :     Inode
// Description :        Holds infrmation about the file 
//
///////////////////////////////////////////////////////////////////////////////////

typedef struct Inode
{
    char FileName[50];
    int InodeNumber;
    int FileSize;
    int ActualFileSize;
    int FileType;
    int ReferenceCount;
    int Permission;
    int LinkCount;
    char *Buffer;
    struct Inode *next;
}INODE, *PINODE,**PPINODE;

////////////////////////////////////////////////////////////////////////////////////
//
// Structure name :     File Table
// Description :        Holds infrmation about the opened file 
//
///////////////////////////////////////////////////////////////////////////////////

typedef struct FileTable
{
    int ReadOffset;
    int WriteOffset;
    int Count;
    int Mode;
    PINODE ptrinode;
}FILETABLE, *PFILETABLE;

////////////////////////////////////////////////////////////////////////////////////
//
// Structure name :     UAREA
// Description :        Holds infrmation about the Process 
//
///////////////////////////////////////////////////////////////////////////////////

struct UAREA
{
    char ProcessName[50];
    PFILETABLE UFDT[MAXINODE];
};


////////////////////////////////////////////////////////////////////////////////////
//
//  Global variables or objects used in the project 
//
///////////////////////////////////////////////////////////////////////////////////

SuperBlock superobj;
PINODE head = NULL;
UAREA uareaobj;
BootBlock bootobj;

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name :      InitialiseUAREA
// Description :        It is used to initialise the contents of super block
// Author :             Rutik Shivaji Thitme
// Date :               10/08/2025
//
////////////////////////////////////////////////////////////////////////////////////

void InitialiseUAREA()
{
    strcpy(uareaobj.ProcessName,"Myexe");

    int i = 0;

    while(i < MAXINODE)
    {
        uareaobj.UFDT[i] = NULL;
        i++;
    }
    cout<<"Marvellous CVFS : UAREA initialise succesfully\n";

}

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name :      InitialiseSuperBlock
// Description :        It is used to initialise the contents of super block
// Author :             Rutik Shivaji Thitme
// Date :               10/08/2025
//
////////////////////////////////////////////////////////////////////////////////////

void InitialiseSuperBlock()
{
    superobj.TotalInodes = MAXINODE;
    superobj.FreeInodes = MAXINODE;

    cout<<"Marvellous CVFS : Superblock initialise succesfully\n";
}

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name :      CreateDILB
// Description :        It is used to create LinkedList of Inode
// Author :             Rutik Shivaji Thitme
// Date :               10/08/2025
//
////////////////////////////////////////////////////////////////////////////////////

void CreateDILB()
{
    int i = 1;
    PINODE newn = NULL;
    PINODE temp = head;

    while(i <= MAXINODE)
    {
        newn = new INODE;

        newn->InodeNumber = i;
        newn->FileSize = 0;
        newn->ActualFileSize = 0; 
        newn->LinkCount = 0;
        newn->Permission = 0;
        newn->Buffer = NULL;
        newn->next = NULL;

        if(temp == NULL)
        {
            head = newn;
            temp = head;
        }
        else
        {
            temp->next = newn;
            temp = temp->next;
        }

        i++;
    }
    cout<<"Marvellous CVFS : DILB craeted succesfully\n";
}

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name :      StartAuxilaryDataInitialisation
// Description :        It is used to initialise the Auxilary data
// Author :             Rutik Shivaji Thitme
// Date :               10/08/2025
//
////////////////////////////////////////////////////////////////////////////////////

void StartAuxilaryDataInitialisation()
{
    strcpy(bootobj.Information,"Boot process of Operating System done");
    cout<<bootobj.Information<<"\n";

    InitialiseSuperBlock();

    CreateDILB();

    InitialiseUAREA();

    cout<<"Marvellous CVFS : Auxilary data initialise succesfully\n";

}


////////////////////////////////////////////////////////////////////////////////////
//
// Entry point function of project(main)
//
///////////////////////////////////////////////////////////////////////////////////

int main()
{
    char str[80] = {'\0'};
    int iCount = 0;
    char Command[4][80];

    StartAuxilaryDataInitialisation();

    cout<<"---------------------------------------------------------------------------------------------\n";
    cout<<"---------------------------Marvellous CVFS Started Succesfully-------------------------------\n";
    cout<<"---------------------------------------------------------------------------------------------\n";


    while(1)
    {
        printf("\nMarvellousCVFS > ");
        fgets(str,sizeof(str),stdin);

        iCount = sscanf(str,"%s %s %s %s")

    }   // End of while(Custom shell)

    return 0;
}   // End of main