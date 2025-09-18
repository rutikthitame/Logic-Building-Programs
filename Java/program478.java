import java.util.*;

import java.io.*;

import MarvellousPackerUnpacker.MarvellousUnpacker;

class program478
{
    public static void main(String A[]) 
    {
        try
        {
            Scanner sobj = new Scanner(System.in);

            System.out.println("Enter the name of the file which contain packed data : ");
            String PackName = sobj.nextLine();

            MarvellousUnpacker mobj = new MarvellousUnpacker(PackName);

            mobj.UnpakingActivity();
        }
        catch(Exception eobj)
        {}
    }
}