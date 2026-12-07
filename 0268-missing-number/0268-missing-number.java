class Solution {
    public int missingNumber(int[] nums) {
        
        int act = 0,sum = 0,n = nums.length;

        for(int i = 0;i<n;i++){
            sum += nums[i];
            act += (i+1);
        }

        return Math.abs(sum - act);
    }
}