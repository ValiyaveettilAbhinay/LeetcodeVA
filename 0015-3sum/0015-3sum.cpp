class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        
        int n = nums.size();
        sort(nums.begin(),nums.end());

        vector<vector<int>>ans;

        for(int i = 0;i<n;i++){
            
            if(i > 0 && nums[i] == nums[i-1]) continue;

            int low = i+1,high = n-1;

            while(low < high){
                int target = nums[i] + nums[low] + nums[high];

                if(target > 0) high--;

                else if(target < 0) low++;

                else{
                    ans.push_back( {nums[i] , nums[low] , nums[high]} );
                    low++;

                    while(nums[low] == nums[low-1] && low < high){
                        low++;
                    }
                }

            }
        }

        return ans;
        
    }
};