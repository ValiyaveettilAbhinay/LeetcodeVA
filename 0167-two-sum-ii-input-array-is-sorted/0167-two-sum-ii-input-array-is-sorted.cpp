class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        
        int n = nums.size();
        int low = 0,high = n - 1;

        while(low < high){
            int x = nums[low] + nums[high];
            if( x == target){
                return {low+1,high+1};
            }
            else if(x < target){
                low++;
            }
            else{
                high--;
            }
        }

        return {};
    }
};