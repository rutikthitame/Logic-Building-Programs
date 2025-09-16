import java.util.Scanner;


public class Display
{

    public static void main(String A[])
    {
        Scanner sobj =new Scanner(System.in);
        

        System.out.println("Enter you percentage : ");
        float fValue = sobj.nextFloat();

        PercentageClass.displayClass(fValue);

        

        
    }
}