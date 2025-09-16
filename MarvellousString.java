package MarvellousLB;

public class MarvellousString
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
}