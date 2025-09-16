#include <stdio.h>

void Change(char *str)
{
    while(*str != '\0')
    {
       if((*str >= 'a') && (*str <= 'z'))
       {
           *str = '$'; 
       }
       str++;
    }
    
}
int main()
{
    char arr[50] = {'\0'};

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);

    Change(arr);
    printf("Updated string : %s\n",arr);

    return 0;

}