class Solution {
public:
    int atmost(vector<int>&nums,int k){
        int n = nums.size();

        unordered_map<int,int>mp;

        int cnt = 0,l = 0;

        for(int i = 0;i<n;i++){
            int num = nums[i];
            mp[num]++;

            while(mp.size() > k){
                int lf = nums[l++];
                mp[lf]--;
                if(mp[lf] == 0){
                    mp.erase(lf);
                }
            }

            cnt += (i - l + 1);
        }
        return cnt;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atmost(nums,k) - atmost(nums,k-1);
    }
};