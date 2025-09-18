import java.util.*;

public class program479 
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the string : ");
        String str = sobj.nextLine();

        int i = 0,iCount = 0;
        
        for(i = 1; i <= str.length();i++)
        {
            if(str.charAt(i-1) == ' ')
            {
                iCount++;
            }
        }

        System.out.println("Number of white spaces are : "+iCount);
    }   
}
