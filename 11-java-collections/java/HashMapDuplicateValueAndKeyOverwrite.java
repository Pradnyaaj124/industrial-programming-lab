import java.util.*;

class HashMapDuplicateValueAndKeyOverwrite
{
    public static void main(String A[])
    {
        // Non synchronized
        HashMap <Integer , String> hobj = new HashMap <Integer , String>();

        hobj.put(11 , "Amit");
        hobj.put(12 , "Amit");  // dupllicate value
        hobj.put(13 , "Rohit");
        hobj.put(14 , "Pooja");
        hobj.put(13 , "RohitX"); // duplicate key 

        System.out.println(hobj);
    }
}


