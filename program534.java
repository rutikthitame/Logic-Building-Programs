
import java.util.*;

public class program534
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String : ");
        String str = sobj.nextLine();

        String tokens[] = str.split(" ");

        str = str.trim();
        str = str.replaceAll("\\s+","");

        StringBuilder sb = null;

        for(int i = 0; i < tokens.length; i++)
        {
            sb = new StringBuilder(tokens[i]);
            sb.reverse();

            if(tokens[i].equals(new String(sb)))
            {
                System.out.println(tokens[i]);
            }
        }
        
    }   
}
