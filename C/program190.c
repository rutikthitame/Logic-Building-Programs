#include <stdio.h>


//Input :deRm2r
//chracter : R
//output : 2(Correct)

//Inptu ; Demo@23@re
//character ; @
//Output : 2(Cirrect)

//Case insensitive
int CharFrequency(char *str,char ch)
{
    int iCount = 0;
    while(*str != '\0')
    {
            if((ch >= 'A') && ( ch <= 'Z'))             //Capital
            {
                if((*str == ch) || (*str == ch + 32))
                {
                    iCount++;
                }
            }
            else if((ch >= 'a') && ( ch <= 'z'))           //Samll
            {
                if((*str == ch) || (*str == ch - 32))
                {
                    iCount++;
                }
            }
            else                                        //other (Special characters/Digits)
            {
                if((*str == ch) || (*str == ch + 0))    //New part
                {
                    iCount++;
                }
            }
        
        str++;
    }
    return iCount++;
}
int main()
{
    char arr[50] = {'\0'};
    char cValue = '\0';
    int iRet = 0;

    printf("Enter string: \n");
    scanf("%[^\n]s",arr);
    
    printf("Enter the character : \n");
    scanf(" %c",&cValue);  

    iRet = CharFrequency(arr,cValue);

    printf("%c occurs %d times\n",cValue,iRet);


    return 0;

}