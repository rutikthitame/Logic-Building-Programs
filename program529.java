// Demo hello pune demo code india ppa lb hello
/*
      
 * 
 * 
 */

import java.util.*;

public class program529
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          // \\s+: one or more spaces

        StringBuilder sb = new StringBuilder(str);

        sb.reverse();

        System.out.println(sb);
        
    }   
}
