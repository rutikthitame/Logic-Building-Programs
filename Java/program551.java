
import java.util.*;
import java.time.LocalDate;

class StudyLog
{
    public LocalDate Date;
    public String Subject;
    public double Duration;
    public String Description;

    public StudyLog(LocalDate A, String B, double C, String D)
    {
        this.Date = A;
        this.Subject = B;
        this.Duration = C;
        this.Description = D;
    }

    @Override
    public String toString()
    {
        return Date+" | "+Subject+" | "+Duration+" | "+Description;
    }

    public LocalDate getDate()
    {
        return Date;
    }

    public String getSubject()
    {
        return Subject;
    }
    
    public double getDuration()
    {
        return Duration;
    }

    public String getDescription()
    {
        return Description;
    }

}

public class program551
{
    public static void main(String A[])
    {
        LocalDate lobj = LocalDate.now();

        System.out.println(lobj);
    }
    
}