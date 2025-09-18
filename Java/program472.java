
import java.util.*;

import java.io.*;

class program472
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

            // Buffer to read header
            byte HeaderBuffer[] = new byte[1024];

            fiobj.read(HeaderBuffer,0,100);

            // Convert byte array to String
            String Header = new String(HeaderBuffer);


            System.out.println(Header);

            Header = Header.trim();

            String Tokens[] = Header.split(" ");
            
            System.out.println("File name is : "+Tokens[0]);
            System.out.println("File Size is : "+Tokens[1]);

            File fobjnew = new File(Tokens[0]);

            fobjnew.createNewFile();
        }
        catch(Exception eobj)
        {}
    }
}