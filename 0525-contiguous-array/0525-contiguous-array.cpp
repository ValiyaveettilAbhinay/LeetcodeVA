class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int>mp;

        int cnt = 0,maxi = 0;
        mp[0] = 0;


        for(int i = 0;i<nums.size();i++){
            
            if(nums[i] == 0) cnt--;

            else cnt++ ;

            if(!mp.contains(cnt)) mp[cnt] = i + 1;

            else maxi = max(maxi, i + 1 - mp[cnt]);
        }

        return maxi;

    }
};