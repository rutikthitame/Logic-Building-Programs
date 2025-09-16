
import java.util.*;

public class program519
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          // \\s+: one or more spaces

        String tokens[] = str.split(" "); 

        System.out.println("Number of words are : "+tokens.length);
    }   
}
