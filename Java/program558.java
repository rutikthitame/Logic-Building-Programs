
import java.util.*;
import java.time.LocalDate;
import java.io.*;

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

    public void ExportCSV()
    {
        System.out.println("---------------------------------------------------------------------");
        if(Database.isEmpty())
        {
            System.out.println("Nothig to export as database is empty");
            System.out.println("---------------------------------------------------------------------");
            return;
        }

        String FileName = "MarvellousStudy.csv";

        try(FileWriter fwobj = new FileWriter(FileName))
        {
            // Write header
            fwobj.write("Date,Subject,Duration,Description\n");

            //Travel database
            for(StudyLog sobj : Database)
            {
                // Wriyte each record in csv
                fwobj.write(sobj.getDate()+","+sobj.getSubject().replace(",", " ")+","+sobj.getDuration()+","+sobj.getDescription().replace(",", " ")+"\n");
            }
            System.out.println("Log created succesfully");
        }
        catch(Exception eobj)
        {
            System.out.println("Exception occured while creating the csv");
            System.out.println("Report the issue to Marvellous Infosystems");
        }
    }

    public void SummuryByDate() 
    {
        System.out.println("---------------------------------------------------------------------");
        if(Database.isEmpty())
        {
            System.out.println("Nothig to display as database is empty");
            System.out.println("---------------------------------------------------------------------");
            return;
        }

        System.out.println("---------------------------------------------------------------------");
        System.out.println("----------Summury by Date from MArvellous Study Tracker--------------");
        System.out.println("---------------------------------------------------------------------");

        TreeMap<LocalDate,Double> tobj = new TreeMap<LocalDate,Double>();

        LocalDate lobj = null;
        double d,old;
        for(StudyLog sobj : Database)
        {
            lobj = sobj.getDate();
            d = sobj.getDuration();

            if(tobj.containsKey(lobj))
            {
                old = tobj.get(lobj);
                tobj.put(lobj, d+old);
            }
            else
            {
                tobj.put(lobj, d);
            }
        }
        // Display the details as per date
        for(LocalDate ldobj : tobj.keySet())
        {
            System.out.println("Date : "+ldobj+" Total Study : "+tobj.get(ldobj));
        }
        System.out.println("---------------------------------------------------------------------");
    }

    public void SummuryBySubject()
    {
        System.out.println("---------------------------------------------------------------------");
        if(Database.isEmpty())
        {
            System.out.println("Nothig to display as database is empty");
            System.out.println("---------------------------------------------------------------------");
            return;
        }

        System.out.println("---------------------------------------------------------------------");
        System.out.println("----------Summury by Subject from MArvellous Study Tracker--------------");
        System.out.println("---------------------------------------------------------------------");

        TreeMap<String,Double> tobj = new TreeMap<String,Double>();

        String s;
        double d,old;
        for(StudyLog sobj : Database)
        {
            s = sobj.getSubject();
            d = sobj.getDuration();

            if(tobj.containsKey(s))
            {
                old = tobj.get(s);
                tobj.put(s, d+old);
            }
            else
            {
                tobj.put(s, d);
            }
        }
        // Display the details as per Subject
        for(String str : tobj.keySet())
        {
            System.out.println("Subject : "+str+" Total Study : "+tobj.get(str));
        }
        System.out.println("---------------------------------------------------------------------");
    }
    
}

public class program558    // StudyTrackerStarter
{
    public static void main(String A[])
    {
        Scanner Scannerobj = new Scanner(System.in);

        StudyTracker stobj = new StudyTracker();

        int iChoice = 0;
        
        System.out.println("---------------------------------------------------------------------");
        System.out.println("---------Welcome to Marvellous Study Tracker Application-------------");
        System.out.println("---------------------------------------------------------------------");

        do
        {
            System.out.println("Please select the appropriate option");
            System.out.println("1 : Insert new Study Log into Database");
            System.out.println("2 : View All Study Logs");
            System.out.println("3 : Summury of Study Log by Date");
            System.out.println("4 : Summury of Study Log by Subject");
            System.out.println("5 : Export Study Log to csv file");
            System.out.println("6 : Exit the Application");

            iChoice = Scannerobj.nextInt();

            switch (iChoice) 
            {
                case 1:     //Insert new Study Log into Database
                    stobj.InsertLog();
                    break;
                case 2:     //View All Study Logs
                    stobj.DisplayLog();
                    break;
                case 3:     //Summury of Study Log by Date
                    stobj.SummuryByDate();
                    break;
                case 4:     //Summury of Study Log by Subject
                    stobj.SummuryBySubject();
                    break;
                case 5:     //Export Study Log to csv file
                    stobj.ExportCSV();
                    break;
                case 6:     //Exit the Application
                    System.out.println("---------------------------------------------------------------------");
                    System.out.println("------Thank you for using Marvellous Study Tracker Application-------");
                    System.out.println("---------------------------------------------------------------------");

                    break;
                default:
                    System.out.println("Please enter valid option");


                
            }
        }while(iChoice != 6);

        
    }
    
}