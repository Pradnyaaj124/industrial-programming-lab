import java.util.Scanner;

class ArrayInvalidStaticSizeSyntaxError
{
    public static void main(String A[])
    {
        int Arr[5] = {0};   // Not allowed
        int iCnt = 0;

        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter the elements : ");
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }
    }
}