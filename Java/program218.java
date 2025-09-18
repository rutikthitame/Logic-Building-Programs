import java.util.Scanner;

class NNumberX
{
    public int Arr[];

    public NNumberX(int iSize)
    {
        Arr = new int[iSize];
    }
    public int CountEven()
    {
        int iCount = 0,iCnt = 0;
        for(iCnt = 0; iCnt < Arr.length;iCnt++)
        {
            if(Arr[iCnt] % 2 == 0)
            {
                iCount++;
            }
        }
        return iCount;
    }
}
class program218
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number Elements : ");
        int iSize = sobj.nextInt();

        NNumberX nobj = new NNumberX(iSize);

        int iCnt = 0;
        System.out.println("Enter the Elements : ");
        for(iCnt = 0; iCnt < nobj.Arr.length; iCnt++)
        {
            nobj.Arr[iCnt] = sobj.nextInt();
        }

        System.out.println("Elements of the array arre ; ");
        for(iCnt = 0; iCnt < nobj.Arr.length;iCnt++)
        {
            System.out.println(nobj.Arr[iCnt]);
        }


        int iRet = 0;
        iRet = nobj.CountEven();
        
        System.out.println("Number of even lelments are : "+iRet);

        sobj = null;
    }
}