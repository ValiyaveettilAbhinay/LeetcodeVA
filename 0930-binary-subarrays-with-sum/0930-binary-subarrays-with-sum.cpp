class Solution {
public:
    int atmost(vector<int>&nums,int goal){
        int cnt = 0,ones = 0,left = 0;
        int n = nums.size();

        for(int r = 0;r<n;r++){

            ones += nums[r];

            while(ones > goal){
                ones -= nums[left++];
            }

            cnt += (r - left + 1);
        }

        return cnt;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal) {
        int n = nums.size();

        if(goal == 0) return atmost(nums,goal);

        return atmost(nums,goal) - atmost(nums,goal - 1);
    }
};