
import java.util.*;

public class program522
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          // \\s+: one or more spaces

        String tokens[] = str.split(" ");
        
        int iMax = 0;
        String Large = null;

        for(int i = 0;i < tokens.length; i++)
        {
            if(iMax < tokens[i].length())
            {
                iMax = tokens[i].length();
                Large = tokens[i];
            }
        }

        System.out.println("Largest word in string is "+Large+" with length of "+iMax);
    }   
}
