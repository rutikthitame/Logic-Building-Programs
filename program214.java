import java.util.Scanner;

class MarvellousString
{
    public String str;

    public MarvellousString(String a)
    {
        this.str = a;
    }

    public int CountSmall()
    {
        char arr[] = str.toCharArray();

        int iCount = 0, iCnt = 0;
        for(iCnt = 0; iCnt < arr.length; iCnt++)
        {
            if((arr[iCnt] >= 'a') && (arr[iCnt] <= 'z'))
            {
                iCount++;
            }
        }
        return iCount;
    }
    public String UpdateString()
    {
        char arr[] = str.toCharArray();

        int iCnt = 0;
        for(iCnt = 0; iCnt < arr.length; iCnt++)
        {
            if((arr[iCnt] >= 'A') && (arr[iCnt] <= 'Z'))
            {
                arr[iCnt] = '#';
            }
        }
        String ret = new String(arr);

        return ret;
    }
}

class program214
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Please Enter String : ");
        String data = sobj.nextLine();

        MarvellousString mobj = new MarvellousString(data);

        String sRet = null;
        sRet = mobj.UpdateString();
        
        System.out.println("Updated String is : "+sRet); 
    }
}