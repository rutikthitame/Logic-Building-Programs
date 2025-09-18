// Demo hello pune demo code india ppa lb hello
/*
    Demo        2
 * hello        3
 * pune         1
 * code         1
 * india        1
 * ppa          1
 * lb           1
 * 
 * 
 * Accept string 
 * remoe extra white spaces using trim
 * remove in between spaces using replaceall
 * tokenise the string using split
 * create hashmap with string as a key and int as a value
 * travel tokens array and update hashmap
 * travel hashmap and display result
 */

import java.util.*;

public class program524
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
            System.out.println(s+" : "+hobj.get(s));
        }
        
    }   
}
