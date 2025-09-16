
import java.util.*;

public class program523
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          // \\s+: one or more spaces

        String tokens[] = str.split(" ");
        
        int iMax = 0,MaxIndex = 0;

        for(int i = 0;i < tokens.length; i++)
        {
            if(iMax < tokens[i].length())
            {
                iMax = tokens[i].length();
                MaxIndex = i;
            }
        }

        System.out.println("Largest word in string is "+tokens[MaxIndex]+" with length of "+iMax);
    }   
}
