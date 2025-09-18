import java.util.*;


public class program496
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the string : ");
        String str = sobj.nextLine();

        char Arr[] = str.toCharArray();

        int Count[] = new int[26];

        for(int i = 0 ; i < Arr.length; i++)
        {
            if((Arr[i] >= 'a') || (Arr[i]) <= 'z' )
            {
                Count[Arr[i]-'a']++;
            }
            
        }

        for(int i = 0; i < 26; i++)
        {
            System.out.println("Frequency of "+(char)(i+'a')+" is "+Count[i]);
        }        
    }   
}
