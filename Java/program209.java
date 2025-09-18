import java.util.Scanner;

class program209
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Please Enter String : ");
        String str = sobj.nextLine();

        char arr[] = str.toCharArray();

        int iCount = 0, iCnt = 0;
        for(iCnt = 0; iCnt < arr.length; iCnt++)
        {
            if((arr[iCnt] >= 'a') && (arr[iCnt] <= 'z'))
            {
                iCount++;
            }
        }
        System.out.println("Number of small characters are : "+iCount); 
    }
}