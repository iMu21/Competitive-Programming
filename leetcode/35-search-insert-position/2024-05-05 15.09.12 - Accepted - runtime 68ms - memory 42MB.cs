public class Solution {
    private int[] GlobalNums;
    private int n=10;
    public int SearchInsert(int[] nums, int target) {
        GlobalNums = nums;
        return search(0,(GlobalNums.Length-1),target);
    }

    private int search(int begg,int last,int target){
        int mid = (((last-begg)+1)/2)+ begg;
        Console.Write(begg);
        Console.Write(" ");
        Console.Write(mid);
        Console.Write(" ");
        Console.WriteLine(last);
        if(begg==last){
            if(GlobalNums[begg] >= target){
                return begg;
            }
            else{
                return begg+1;
            }
        }

        if(GlobalNums[mid]==target)
        {
            return mid;
        }
        else if(GlobalNums[mid]>target){
            return search(begg,mid-1,target);
        }
        else{
            if(mid+1==GlobalNums.Length||GlobalNums[mid+1]>target){
                return mid+1;
            }
            else{
                return search(mid+1,last,target);
            }
        }
    }
}