#include <stdio.h>

void Display(char str[])
{
    printf("%c\n",*str);
    str++;
    printf("%c\n",*str);
    str++;
    printf("%c\n",*str);
    str++;
    printf("%c\n",*str);
    str++;
}
int main()
{
    char arr[50] = {'\0'};

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);

    Display(arr);
    return 0;

}