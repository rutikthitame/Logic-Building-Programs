import java.util.*;


public class program494
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the string : ");
        String str = sobj.nextLine();

        char Arr[] = str.toCharArray();

        int Count[] = {0,0,0};

        for(int i = 0 ; i < Arr.length; i++)
        {
            if(Arr[i] == 'a')
            {
                Count[Arr[i]-'a']++;
            }
            else if(Arr[i] == 'b')
            {
                Count[Arr[i]-'a']++;
            }
            else if(Arr[i] == 'c')
            {
                Count[Arr[i]-'a']++;
            }
        }

        System.out.println("frequency of a is :"+Count[0]);
        System.out.println("frequency of b is :"+Count[1]);
        System.out.println("frequency of c is :"+Count[2]);

    }   
}
