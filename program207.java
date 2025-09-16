import java.util.*;

class program207 
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enetr String");
        String name = sobj.nextLine();
        
        char arr[] = name.toCharArray();

        System.out.println(arr);

        System.out.println(arr.length);
    }

    
}