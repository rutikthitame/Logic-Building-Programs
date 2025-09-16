
import java.util.*;

public class program542 
{
    public static void main(String A[])
    {
        ArrayList <Double> aobj = new ArrayList<Double>();

        aobj.add(10.5);
        aobj.add(20.5);
        aobj.add(30.5);
        aobj.add(40.5);

        System.out.println(aobj);

        if(aobj.contains(20.5))
        {
            System.out.println("Elememts is present");
        }

        aobj.remove(30.5);
        System.out.println(aobj);

        System.out.println("Number of elements in ArrayList are : "+aobj.size());

        for(Double dvalue : aobj )
        {
            System.out.println(dvalue);
        }


    }
    
}