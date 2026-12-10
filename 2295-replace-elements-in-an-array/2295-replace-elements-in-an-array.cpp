class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        
        unordered_map<int,int>mp;

        int n = nums.size();
        vector<int>ans(n,0);

        for(int i = 0;i<nums.size();i++){
            int num = nums[i];

            mp[num] = i;
        }

        for(auto &ops : operations){
            int val = ops[0],transfer = ops[1];

            int ind = mp[val];
            mp.erase(val);

            mp[transfer] = ind;
        }

        for(auto &[k,v] : mp){
            ans[v] = k;
        }

        return ans;




    }
};