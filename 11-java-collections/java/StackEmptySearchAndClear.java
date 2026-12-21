import java.util.*;

class StackEmptySearchAndClear
{
    public static void main(String A[])
    {
        Stack <String> sobj = new Stack<String>();

        System.out.println(sobj.empty());   //false
        sobj.push("Pune");
        sobj.push("Satara");
        sobj.push("Mumbai");
        sobj.push("Nashik");
        System.out.println(sobj.empty());

        System.out.println(sobj);
        System.out.println(sobj.search("Satara"));  // 2
        System.out.println(sobj.search("Sangli"));  // -1

        sobj.clear();
       
    }
}


