class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
        
        unordered_map<int,int>mp;
        int n = nums.size(),sum = 0;

        if(n <= 1) return false;

        mp[0] = 0;

        for(int i = 0;i<n;i++){

            sum += nums[i];
            int rem = sum % k;

            if(mp.contains(rem)){

                int prevLen = mp[rem];
                int currLen = i+1;

                if(currLen - prevLen >= 2) return true;
            }
            else{
                mp[rem] = i+1;
            }
        }
    
        return false;
    }
};