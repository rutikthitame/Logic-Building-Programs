public class PercentageClass
{
    public static void displayClass(float fPerc)
    {

        if((fPerc < 0.0f) || (fPerc > 100.0f))
        {
        System.out.println("Invalid Input");
        return;
        }

        if((fPerc >=0.0f) && (fPerc <35.0f))
        {
        System.out.println("You are fail");
        }
        else if((fPerc >= 35.0f) && (fPerc < 50.0f))
        {
        System.out.println("Pass class");
        }
        else if((fPerc >= 50.0f) && (fPerc < 60.0f))
        {
        System.out.println("second class");
        }
        else if((fPerc >= 60.0f) && (fPerc < 70.0f))
        {
        System.out.println("first class");
        }
        else if((fPerc >= 70.0f) && (fPerc <= 100.0f))
        {
        System.out.println("first class with Distinction");
        }
    }
}
