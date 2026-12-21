import java.util.*;

class HashtableBasicCreation
{
    public static void main(String A[])
    {
        // synchronized
        Hashtable <Integer , String> hobj = new Hashtable <Integer , String>();

        hobj.put(11 , "Amit");
        hobj.put(12 , "Sagar");  
        hobj.put(13 , "Rohit");
        hobj.put(14 , "Pooja");

        System.out.println(hobj);
    }
}


