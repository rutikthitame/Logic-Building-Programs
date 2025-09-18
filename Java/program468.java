import MarvellousPackerUnpacker.MarvellousPacker;

import java.util.*;

import java.io.*;

class program468
{
    public static void main(String A[]) 
    {
        try
        {
            Scanner sobj = new Scanner(System.in);


            System.out.println("Enter the name of the directory that you want to pack : ");
            String DirName = sobj.nextLine();

            System.out.println("Enter the name of the file that you want to create for packing : ");
            String PackName = sobj.nextLine();

            MarvellousPacker mobj = new MarvellousPacker(DirName, PackName);

            mobj.PackingActivity();

        }
        catch(Exception eobj)
        {}
    }
}