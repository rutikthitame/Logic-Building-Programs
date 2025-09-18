
import java.util.*;

class StudyLog
{
    public String Subject;
    public double Duration;
    public String Description;

    public StudyLog(String A, double B, String C)
    {
        this.Subject = A;
        this.Duration = B;
        this.Description = C;
    }

    public void Dispaly()
    {
        System.out.println(Subject+" | "+Duration+" | "+Description);
    }

    public String toString()
    {
        return "Inside toString";
    }

}

public class program545
{
    public static void main(String A[])
    {
        StudyLog sobj1 = new StudyLog("C", 2.5, "Pointer and Array");
        StudyLog sobj2 = new StudyLog("C++", 2, "Polymorphism");
        StudyLog sobj3 = new StudyLog("java", 3.5, "Collections");

        System.out.println(sobj1);
        System.out.println(sobj2);
        System.out.println(sobj3);
        
    }
    
}