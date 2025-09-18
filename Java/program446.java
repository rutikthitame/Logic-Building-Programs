import java.util.*;

import javax.print.attribute.standard.Destination;

import java.io.*;

class program446
{
    public static void main(String A[]) 
    {
        try
        {
            Scanner sobj = new Scanner(System.in);

            System.out.println("Enetr the Source file name : ");
            String Source = sobj.nextLine();

            System.out.println("Enetr the Destination file name : ");
            String Destination = sobj.nextLine();

            File fSource = new File(Source);
            if(fSource.exists() == false)
            {
                System.out.println("Source file is not present..");
                return;
            }

            File fDestination = new File(Destination);
            if(fDestination.exists() == true)
            {
                System.out.println("Destination file is present..");
                return;
            }

            fDestination.createNewFile();

            FileInputStream fiobj = new FileInputStream(fSource);
            FileOutputStream foobj = new FileOutputStream(fDestination);

            byte Buffer[] = new byte[44];
            int iRet = 0;

            while((iRet = fiobj.read(Buffer)) != -1)
            {
                foobj.write(Buffer);
            }

            System.out.println("File copy done..");
        }
        
        catch(Exception eobj)
        {}
    }
}