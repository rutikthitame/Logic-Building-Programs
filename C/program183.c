#include <stdio.h>

void strToggle(char *str)
{
   
    
}
int main()
{
    char arr[50] = {'\0'};
    char cValue = '\0';

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);
    
    //Problem due to buffere cleaner
    printf("Enter the character : \n");
    scanf("%c",&cValue);

    strToggle(arr);
    printf("Updated string is : %s\n",arr);

    return 0;

}