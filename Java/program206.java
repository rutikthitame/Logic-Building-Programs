import java.util.*;

class program206 
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enetr String");
        String name = sobj.nextLine();
        
        int iCnt = 0;
        for(iCnt = 0; iCnt < name.length();iCnt++)
        {
            System.out.println(name.charAt(iCnt));

        }        
    }

    
}