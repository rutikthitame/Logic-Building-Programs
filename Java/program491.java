import java.util.*;


public class program491
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the string : ");
        String str = sobj.nextLine();

        String sRet = str.replaceAll(" ","");

        System.out.println("Updated String is :"+sRet);
        System.out.println("String length is :"+sRet.length());

    }   
}
