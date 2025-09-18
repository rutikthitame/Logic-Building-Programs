// Demo hello pune demo code india ppa lb hello
/*
    omed olleh .....
 * 
 * 
 */

import java.util.*;

public class program530
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          // \\s+: one or more spaces

        String tokens[] = str.split(" ");

        StringBuilder sb = null;

        for(String s : tokens)
        {
            sb = new StringBuilder(s);

            System.out.println(sb.reverse());
        }
        
    }   
}
