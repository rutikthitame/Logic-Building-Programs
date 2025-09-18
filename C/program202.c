#include <stdio.h>
#include<stdbool.h>

bool strRevX(char *str)
{

    char *start = NULL;
    char *end = NULL;
    char temp = '\0';
    start = str;
    end = str;
    while(*end != '\0')
    {
        end++;
    }
    end--;

    while (start < end)
    {
        if(*start != *end)
        start++;
        end--;
    }
    

    
}
int main()
{
    char arr[50] = {'\0'};
    bool bRet = false;
    

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);

    bRet = strRevX(arr);
    if(bRet == true)    

    return 0;

}
//time complexity O(n+n/2)