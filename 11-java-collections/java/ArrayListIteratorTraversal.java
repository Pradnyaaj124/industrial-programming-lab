import java.util.*;

class ArrayListIteratorTraversal
{
    public static void main(String A[])
    {
        ArrayList <Integer> aobj = new ArrayList<Integer>(10);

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