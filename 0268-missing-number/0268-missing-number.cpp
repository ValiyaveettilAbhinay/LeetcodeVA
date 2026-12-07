class Solution {
public:
    int missingNumber(vector<int>& nums) {
        
        int sum = 0,act = 0,n = nums.size();

        for(int i = 0;i<n;i++){
            sum += (i+1);
            act += nums[i];
        }

        return sum - act;

        
    }
};