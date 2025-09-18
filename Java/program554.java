
import java.util.*;
import java.time.LocalDate;


// Done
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

class StudyTracker
{
    // Data Structureto hold the data about study
    private ArrayList<StudyLog> Database = new ArrayList<StudyLog>();

    public void InsertLog()
    {
        Scanner Scannerobj = new Scanner(System.in);

        System.out.println("---------------------------------------------------------------------");
        System.out.println("-----------Please enter the valid details of your study--------------");
        System.out.println("---------------------------------------------------------------------");

        LocalDate Dateobj = LocalDate.now();

        System.out.println("Please provide the name of subject like C/C++/Java/OS/DS");
        String sub = Scannerobj.nextLine();

        System.out.println("Enetr the time period of your study in hours");
        double dur = Scannerobj.nextDouble();
        Scannerobj.nextLine();

        System.out.println("Please provide the description about the study for future reference");
        String Desc = Scannerobj.nextLine();
        
        StudyLog Studyobj = new StudyLog(Dateobj, sub, dur, Desc);

        Database.add(Studyobj);

        System.out.println("Study Log gets Stored succesfully");
        System.out.println("---------------------------------------------------------------------");
       
    }

    public void DisplayLog()
    {
        System.out.println("---------------------------------------------------------------------");
        if(Database.isEmpty())
        {
            System.out.println("Nothig to display as database is empty");
            System.out.println("---------------------------------------------------------------------");
            return;
        }

        System.out.println("---------------------------------------------------------------------");
        System.out.println("--------------Log report from MArvellous Study Tracker---------------");
        System.out.println("---------------------------------------------------------------------");

        for(StudyLog sobj : Database)
        {
            System.out.println(sobj);
        }
        System.out.println("---------------------------------------------------------------------");
    }
}

public class program554    // StudyTrackerStarter
{
    public static void main(String A[])
    {
        StudyTracker stobj = new StudyTracker();
        
        stobj.DisplayLog();

        stobj.InsertLog();
        stobj.InsertLog();
        stobj.InsertLog();

        stobj.DisplayLog();
    }
    
}