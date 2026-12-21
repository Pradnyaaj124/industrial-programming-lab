import java.util.*;

class StackPushPopAndPeek
{
    public static void main(String A[])
    {
        Stack <String> sobj = new Stack<String>();

        sobj.push("Pune");
        sobj.push("Satara");
        sobj.push("Mumbai");
        sobj.push("Nashik");

        System.out.println(sobj);

        System.out.println(sobj.pop());

        System.out.println(sobj);

        System.out.println(sobj.peek());

        System.out.println(sobj);
    }
}


