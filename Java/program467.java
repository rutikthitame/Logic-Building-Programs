import java.util.*;

import java.io.*;

class MarvellousPacker
{
    private String PackName;
    private String DirName;

    public MarvellousPacker(String A, String B)
    {
        this.PackName = A;
        this.DirName = B;
    }

    public void PackingActivity()
    {
        try
        {
            System.out.println("-----------------------------------------------------------------------");
            System.out.println("-----------------------Marvellous Packer Unpacker----------------------");
            System.out.println("-----------------------------------------------------------------------");
            System.out.println("---------------------------Packing Ackivity----------------------------");
            System.out.println("-----------------------------------------------------------------------");

            int i= 0,j = 0,iRet = 0,iCountFile = 0;


            File fobj = new File(DirName);

            // Check the existance of Directory
            if(fobj.exists() && fobj.isDirectory())
            {
                System.out.println(DirName+" is Succesfully opened");

                File Packobj = new File(PackName);

                //Create a packed file
                boolean bRet = Packobj.createNewFile();

                if(bRet == false)
                {
                    System.out.println("Unable to create pack file");
                    return;
                }

                System.out.println("Packed file is succesfully created with name : "+PackName);

                // Retrive all files from Directory
                File Arr[] = fobj.listFiles();

                // Packed file object
                FileOutputStream foobj = new FileOutputStream(Packobj);

                // Buffer for read and write activity
                byte Buffer[] = new byte[1024];
                
                String Header = null;

                // Directory Teaversal
                for(i = 0; i < Arr.length; i++)
                {
                    Header = Arr[i].getName()+ " " + Arr[i].length();

                    // Loop to form 100byte header
                    for(j = Header.length(); j < 100; j++)
                    {
                        Header = Header + " ";
                    }

                    // write header into packed file
                    foobj.write(Header.getBytes());

                    // Open file from Directory for reading
                    FileInputStream fiobj = new FileInputStream(Arr[i]);

                    // write content into packed file
                    while((iRet = fiobj.read(Buffer)) != -1)
                    {
                        foobj.write(Buffer,0,iRet);
                        System.out.println("File name Scanned : "+Arr[i]);

                        System.out.println("File size read is : "+iRet);
                    }

                    fiobj.close();
                    iCountFile++;
                }

                System.out.println("Packing activity done");
            System.out.println("-----------------------------------------------------------------------");
            System.out.println("------------------------Statistical Report-----------------------------");
            System.out.println("-----------------------------------------------------------------------");

            System.out.println("Total file packed : "+iCountFile);

            System.out.println("-----------------------------------------------------------------------");
            System.out.println("----------------Thank you for using our Application--------------------");
            System.out.println("-----------------------------------------------------------------------");

            }
            else
            {
                System.out.println("There is no such Directory");
            }
            
        }
        
        catch(Exception eobj)
        {}
    }
}
     


class program467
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