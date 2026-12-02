import java.util.*;

class StackStringCapacityAndPush
{
    public static void main(String A[])
    {
        Stack<String> sobj = new Stack<String>();

        System.out.println(sobj.capacity());        //10

        sobj.push("pune");
        sobj.push("satara");
        sobj.push("mumbai");
        sobj.push("nashik");

        System.out.println(sobj);
    }
}