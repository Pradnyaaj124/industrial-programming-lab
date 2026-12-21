import java.util.*;

class QueueLinkedListOperations
{
    public static void main(String A[])
    {
        Queue <Integer> qobj = new LinkedList<Integer>();

        qobj.add(11);
        qobj.add(21);
        qobj.add(51);

        System.out.println(qobj);
        System.out.println(qobj.remove());
        System.out.println(qobj);

        System.out.println(qobj.size());
        System.out.println(qobj.isEmpty());

        System.out.println(qobj.peek());
        System.out.println(qobj);
    }
}


