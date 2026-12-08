class Solution {
    public int[] twoSum(int[] nums, int target) {

        int n = nums.length;
        int low = 0,high = n - 1;

        while(low < high){
            int x = nums[low] + nums[high];
            if( x == target){
                return new int[]{low+1,high+1};
            }
            else if(x < target){
                low++;
            }
            else{
                high--;
            }
        }

        return new int[]{};


    }
}