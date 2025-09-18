// Demo hello pune demo code india ppa lb hello
/*
    Demo       
 * hello        
 * 
 * 
 */

import java.util.*;

public class program525
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          // \\s+: one or more spaces

        String tokens[] = str.split(" ");

        HashMap<String, Integer> hobj = new HashMap<String , Integer>();

        for(String s : tokens)
        {
            if(hobj.containsKey(s))
            {
                hobj.put(s, hobj.get(s)+1);
            }
            else
            {
                hobj.put(s, 1);
            }
        }

        for(String s : hobj.keySet())
        {
            if(hobj.get(s) > 1)
            {
                System.out.println(s);
            }
        }
        
    }   
}
