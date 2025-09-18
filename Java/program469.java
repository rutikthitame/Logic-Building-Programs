
import java.util.*;

import java.io.*;

class program469
{
    public static void main(String A[]) 
    {
        try
        {
            Scanner sobj = new Scanner(System.in);

            System.out.println("Enter the name of the file which contain packed data : ");
            String PackName = sobj.nextLine();

            File fobj = new File(PackName);

            if(! fobj.exists())
            {
                System.out.println("Unable to access Packed file");
                return;
            }

            System.out.println("Packed file gets succesfully opened");
            FileInputStream fiobj = new FileInputStream(fobj);


        }
        catch(Exception eobj)
        {}
    }
}