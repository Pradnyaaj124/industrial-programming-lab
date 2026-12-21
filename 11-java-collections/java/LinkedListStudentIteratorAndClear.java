import java.util.*;

class LinkedListStudentIteratorAndClear
{
    public static void main(String A[])
    {
        LinkedList<Student> lobj = new LinkedList<Student>();

        Student sobj1 = new Student(11, "Amit", 89.88f, "Pune");
        Student sobj2 = new Student(12, "Pooja", 89.88f, "Mumbai");
        Student sobj3 = new Student(13, "Rahhul", 89.88f, "Satara");

        lobj.addLast(sobj1);
        lobj.addLast(sobj2);
        lobj.addLast(sobj3);

        Iterator iobj = lobj.iterator();

        while(iobj.hasNext())
        {
            System.out.println(iobj.next());
        }

        lobj.clear();
    }
}

class Student
{
    int Rno;
    String Name;
    float Marks;
    String City;

    Student(int Rno, String Name, float Marks, String City)
    {
        this.Rno = Rno;
        this.Name = Name;
        this.Marks = Marks;
        this.City = City;
    }

    @Override
    public String toString()
    {
        return "Roll No: " + Rno + " Name: " + Name +
               " Marks: " + Marks + " City: " + City;
    }
}