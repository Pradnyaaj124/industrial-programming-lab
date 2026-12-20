import java.util.*;

class LinkedListIteratorTraversal
{
    public static void main(String A[])
    {
        LinkedList <Integer> aobj = new LinkedList<Integer>();

        aobj.add(11);
        aobj.add(21);
        aobj.add(51);
        aobj.add(101);
        aobj.add(111);

        Iterator iobj = aobj.iterator();

        while(iobj.hasNext())
        {
            System.out.println(iobj.next());
        }
    }
}