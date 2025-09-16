import java.util.*;


public class program492
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the string : ");
        String str = sobj.nextLine();

        char Arr[] = str.toCharArray();

        int aCount =0 ,bCount = 0,cCount = 0;

        for(int i = 0 ; i < Arr.length; i++)
        {
            if(Arr[i] == 'a')
            {
                aCount++;
            }
            else if(Arr[i] == 'b')
            {
                bCount++;
            }
            else if(Arr[i] == 'c')
            {
                cCount++;
            }
        }

        System.out.println("frequency of a is :"+aCount);
        System.out.println("frequency of b is :"+bCount);
        System.out.println("frequency of c is :"+cCount);

    }   
}
