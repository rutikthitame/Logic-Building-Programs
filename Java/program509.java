// ___India____is___my____country____
// After Trim
// India____is___my____country

import java.util.*;

public class program509
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();

        str = str.trim();

        char Arr[] = str.toCharArray();
        char Brr[] = new char[Arr.length];

        int iCount = 0,i = 0,j = 0;

        for(i = 0; i < Arr.length; i++)
        {
            if(Arr[i] != ' ')
            {
                Brr[j] = Arr[i];
                j++;
            }
        }

        String output = new String(Brr);

        output = output.trim();

        System.out.println("Updated string is : "+ output);
        System.out.println("Length is : "+output.length());
    }   
}
