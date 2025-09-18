////////////////////////////////////////////////////////////////////////////////////
//
// Header file inclusion
//
///////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<string.h>
#include<stdbool.h>

#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////////
//
// User defined macros
//
///////////////////////////////////////////////////////////////////////////////////

// Max file size
#define MAXFILESIZE 100    

// maximum number of files that we can open
#define MAXINODE 5             

 //Maximum number of files that we can create
#define MAXOPENEDFILES 20      

#define READ 1
#define WRITE 2
#define EXECUTE 4

#define REGULARFILE 1
#define SPECIALFILE 2

#define START 0
#define CURRENT 1
#define END 2

#define EXECUTE_SUCCESS 0


////////////////////////////////////////////////////////////////////////////////////
//
// User defined macros for error handling
//
///////////////////////////////////////////////////////////////////////////////////


#define ERR_INVALID_PARAMETER -1
#define ERR_NO_INODES -2
#define ERR_FILE_ALREADY_EXISTS -3
#define ERR_FILE_NOT_EXIST -4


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
    PFILETABLE UFDT[MAXOPENEDFILES];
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

    while(i < MAXOPENEDFILES)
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
        newn->FileType = 0;
        newn->ReferenceCount = 0;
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
// Function Name :      DisplayHelp
// Description :        It is used to Display the information about commands
// Author :             Rutik Shivaji Thitme
// Date :               11/08/2025
//
////////////////////////////////////////////////////////////////////////////////////

void DisplayHelp()
{
    printf("---------------------------------------------------------------------------------------------\n");
    printf("--------------------------Command Manual of MarvellousCVFS-----------------------------------\n");
    printf("---------------------------------------------------------------------------------------------\n");

    printf("man : It is used to Dispaly the specific manual page for command\n");
    printf("exit : It is used to terminate the shell of MarvellousCVFS\n");
    printf("clear : It is used to clear the console of MarvellousCVFS\n");
    printf("creat : It is used to creat the new file\n");
    printf("unlink : It is used to delete the existing file\n");



    // Add more options here

    printf("---------------------------------------------------------------------------------------------\n");

}

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name :      ManPage
// Description :        It is used to Display the Manual page of the command
// Input :              It accepts the command name
// Output :             Displays the manual details of the command
// Author :             Rutik Shivaji Thitme
// Date :               11/08/2025
//
////////////////////////////////////////////////////////////////////////////////////

void ManPage(
            char *name
            )
{
    if(strcmp(name,"creat")== 0)
    {
        printf("Description : This command is used to create new regular file on our file system\n ");
        printf("Ussage : creat File_name Permissions\n");
        printf("File_name : The name of the file that you want to create\n");
        printf("Permissions : \n1 : Read\n2 : Write\n3 : Read + Write\n");

    }
    else if(strcmp(name,"unlink")== 0)
    {
        printf("Description : This command is used to delete exitsing file from our file system\n ");
        printf("Ussage : Unlink File_name \n");
        printf("File_name : The name of the file that you want to delete\n");

    }
    else if(strcmp(name,"exit")== 0)
    {
        printf("Description : This command is used to Terminate the MArvellous CVFS\n ");
        printf("Ussage : exit\n");
    }   // Add more option here
    else
    {
        printf("No manual enrty for %s\n",name);
    }
}


////////////////////////////////////////////////////////////////////////////////////
//
// Function Name :      IsFIleExists
// Description :        It is used to check whether the given file name is exists or not
// Input :              It accepts the file name 
// Output :             It returns boolean value(True : if file does not exist)
// Author :             Rutik Shivaji Thitme
// Date :               11/08/2025
//
////////////////////////////////////////////////////////////////////////////////////

bool IsFileExists(
                    char *name              // Name of the file that we want check
                )
{
    PINODE temp = head;
    bool bFlag = false;

    while(temp != NULL)
    {
        if((strcmp(name,temp->FileName) == 0) && (temp->FileType == REGULARFILE))
        {
            bFlag = true;
            break;
        }
        temp = temp->next;
    }
    return bFlag;
}

////////////////////////////////////////////////////////////////////////////////////
//
// Function Name :      CreateFile
// Description :        It is used to Create a new regular file 
// Input :              It accepts the file name and permissions
// Output :             It returns the file desriptor
// Author :             Rutik Shivaji Thitme
// Date :               11/08/2025
//
////////////////////////////////////////////////////////////////////////////////////

int CreateFile(
                char *name,          //Name of file
                int permission      // File permissions
            )
{
    PINODE temp = head;
    int i = 0;
    // Filters

    printf("Current Inode remaining : %d\n",superobj.FreeInodes);

    // If file name is missing
    if(name == NULL)
    {
        return ERR_INVALID_PARAMETER;
    }
    
    // If enetered permission is invalid
    if(permission < 1 || permission > 3)
    {
        return ERR_INVALID_PARAMETER;
    }

    // Check whether empty Inode is there or not
    if(superobj.FreeInodes == 0)
    {
        return ERR_NO_INODES;
    }

    // Check whether file already exist or not
    if(IsFileExists(name) == true)
    {
        return ERR_FILE_ALREADY_EXISTS;
    }

    // Loop to search free Inode
    while(temp != NULL)
    {
        if(temp->FileType == 0)
        {
            break;
        }
        temp = temp->next;
    }
    // Inode Not found
    if(temp == NULL)
    {
        printf("Inode not found\n");
        return ERR_NO_INODES;
    }

    // Search first non NULL value from UFDT
    for(i = 0; i < MAXINODE; i++)
    {
        if(uareaobj.UFDT[i] == NULL)
        {
            break;
        }
    }

    if(i == MAXINODE)
    {
        printf("Unable to create file as max opened file limit reached\n");
        return -1;
    }

    uareaobj.UFDT[i] = (PFILETABLE)malloc(sizeof(FILETABLE));

    // Initialize elements of FILETABLE
    uareaobj.UFDT[i]->ReadOffset = 0;
    uareaobj.UFDT[i]->WriteOffset = 0;
    uareaobj.UFDT[i]->Count = 1;
    uareaobj.UFDT[i]->Mode = permission;

    // Connect filetable with IIT
    uareaobj.UFDT[i]->ptrinode = temp;

    strcpy(uareaobj.UFDT[i]->ptrinode->FileName,name);
    uareaobj.UFDT[i]->ptrinode->FileSize = MAXFILESIZE;
    uareaobj.UFDT[i]->ptrinode->ActualFileSize = 0;
    uareaobj.UFDT[i]->ptrinode->FileType = REGULARFILE;
    uareaobj.UFDT[i]->ptrinode->LinkCount = 1;
    uareaobj.UFDT[i]->ptrinode->Permission = permission;

    // Allocate memory for Buffer

    uareaobj.UFDT[i]->ptrinode->Buffer = (char *)malloc(MAXFILESIZE);

    // Decrements the number of free inode by 1
    superobj.FreeInodes--;

    return i;
}


////////////////////////////////////////////////////////////////////////////////////
//
// Function Name :      UnlinkFile
// Description :        It is used to Delete a regular file 
// Input :              It accepts the file name
// Output :             It returns nothing
// Author :             Rutik Shivaji Thitme
// Date :               15/08/2025
//
////////////////////////////////////////////////////////////////////////////////////

int UnlinkFile(
                char *name      // Name of the file
            )
{
    int i = 0;

    if(name == NULL)
    {
        return ERR_INVALID_PARAMETER;
    }

    if(IsFileExists(name) == false)
    {
        return ERR_FILE_NOT_EXIST;
    }

    for(i = 0; i < MAXINODE; i++)
    {
        if(uareaobj.UFDT[i] != NULL)
        {
            if(strcmp(uareaobj.UFDT[i]->ptrinode->FileName,name) == 0)
            {
                // Deallocate the memory of buffer
                free(uareaobj.UFDT[i]->ptrinode->Buffer);

                // Reset all values of Inode
                uareaobj.UFDT[i]->ptrinode->FileSize = 0;
                uareaobj.UFDT[i]->ptrinode->ActualFileSize = 0; 
                uareaobj.UFDT[i]->ptrinode->LinkCount = 0;
                uareaobj.UFDT[i]->ptrinode->Permission = 0;
                uareaobj.UFDT[i]->ptrinode->FileType = 0;
                uareaobj.UFDT[i]->ptrinode->ReferenceCount = 0;

                // Deallocate memory of file table
                free(uareaobj.UFDT[i]);

                // Set to NULL UFDT member
                uareaobj.UFDT[i] = NULL;

                // Increment the value of free Inodes Count
                superobj.FreeInodes++;

                break;
            }   // End of if
        }   // End of if
    }   // End of for

    return EXECUTE_SUCCESS;
}


////////////////////////////////////////////////////////////////////////////////////
//
// Function Name :      ls_File
// Description :        It is used to Display the information about the files in the directory 
// Input :              It accepts the Nothing
// Output :             It returns nothing
// Author :             Rutik Shivaji Thitme
// Date :               15/08/2025
//
////////////////////////////////////////////////////////////////////////////////////


void ls_File()
{
    PINODE temp = head;

    while(temp != NULL)
    {
        if(temp->FileType != 0)
        {
            printf("%s\n",temp->FileName);
        }
        temp = temp->next;
    }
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
    int iRet = 0;
    char Command[5][80];

    StartAuxilaryDataInitialisation();

    cout<<"---------------------------------------------------------------------------------------------\n";
    cout<<"---------------------------Marvellous CVFS Started Succesfully-------------------------------\n";
    cout<<"---------------------------------------------------------------------------------------------\n";


    while(1)
    {
        fflush(stdin);

        strcpy(str,"");

        printf("\nMarvellousCVFS > ");
        fgets(str,sizeof(str),stdin);

        iCount = sscanf(str,"%s %s %s %s",Command[0],Command[1],Command[2],Command[3]);

        if(iCount == 1)
        {
            //  Marvellous CVFS > exit

            if(strcmp(Command[0],"exit") == 0)
            {
                printf("Thank you for using MarvellousCVFS\n");
                printf("Deallocating all resources...\n");

                break;
            }

            //  Marvellous CVFS > help
            
            else if(strcmp(Command[0],"help") == 0)
            {
                DisplayHelp();
            }

            //  Marvellous CVFS > clear
        
            else if(strcmp(Command[0],"clear")== 0)
            {
                system("clear");
            }
            else if(strcmp(Command[0], "ls") == 0)
            {
                ls_File();
            }
            else
            {
                printf("Command not found...\n");
                printf("Please refer Help option or use man command\n");
            }
        }   // End of if(iCount == 1)

        else if(iCount == 2)
        {
            //  Marvellous CVFS > man creat
            
            if(strcmp(Command[0],"man") == 0)
            {
                ManPage(Command[1]);
            }
            else if(strcmp(Command[0],"unlink") == 0)
            {
                UnlinkFile(Command[1]);
                if(iRet == EXECUTE_SUCCESS)
                {
                    printf("Unlink operation is succesfully preformed\n");
                }
                else if (iRet == ERR_FILE_NOT_EXIST)
                {
                    printf("Error : Unable to do Unlink activity as file is not present\n");
                }
                else if(iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid parametrs for function\n");
                    printf("Please check Man Page for more details\n");
                }
            }
            else
            {
                printf("Command not found...\n");
                printf("Please refer Help option or use man command\n");
            }
        }   // End of if(iCount == 2)

        else if (iCount == 3)
        {
            //  Marvellous CVFS > creat Ganesh.txt 3

            if(strcmp(Command[0],"creat") == 0)
            {
                iRet = CreateFile(Command[1],atoi(Command[2]));

                if(iRet == ERR_INVALID_PARAMETER)
                {
                    printf("Error : Invalid parametrs for function\n");
                    printf("Please check Man Page for more details\n");
                }
                else if(iRet == ERR_NO_INODES)
                {
                    printf("Error : Unable to create file as there no Inodes\n");
                }
                else if(iRet == ERR_FILE_ALREADY_EXISTS)
                {
                    printf("Error : Unable to create file as file already exists\n");
                }
                else
                {
                    printf("File is succesfully created with FD : %d\n",iRet);
                }
            }
            else
            {
                printf("Command not found...\n");
                printf("Please refer Help option or use man command\n");
            }
        }   // End of if(iCount == 3)

        else if(iCount == 4)
        {

        }   // End of if(iCount == 4)
        else
        {
            printf("Command not found...\n");
            printf("Please refer Help option or use man command\n");

        }   // End of invalid command part 
    }
   
    return 0;
}   // End of main