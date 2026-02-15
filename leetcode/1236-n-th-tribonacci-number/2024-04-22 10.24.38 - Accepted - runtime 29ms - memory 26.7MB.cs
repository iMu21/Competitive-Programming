public class Solution {
    public int[] TribonacciArray = new int[100];
    public int Tribonacci(int n) {
        TribonacciArray[1] = 1;
        TribonacciArray[2] = 1;

        return find(n);
    }

    public int find(int n)
    {
        if(TribonacciArray[n] != 0)
            return TribonacciArray[n];
        if(n==0)
            return 0;
        
        TribonacciArray[n] = find(n-3)+find(n-2)+find(n-1);
        return TribonacciArray[n];
    }
}