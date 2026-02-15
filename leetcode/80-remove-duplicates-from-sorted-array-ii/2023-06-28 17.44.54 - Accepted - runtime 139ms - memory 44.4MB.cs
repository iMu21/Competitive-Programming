public class Solution {
    public int RemoveDuplicates(int[] nums)
        {
            int i = 2;
            int j = 2;
            int n = nums.Length;
            int deleted = 0;
            while (j < n)
            {
                if (nums[j] == nums[i - 2])
                {
                    j++;
                    deleted++;
                }
                else
                {
                    nums[i] = nums[j];
                    i++;
                    j++;
                }
            }
            return n-deleted;

        }
}