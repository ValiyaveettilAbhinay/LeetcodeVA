class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        
        int cnt = 0,n = nums.size();

        int count = 0;

        for(int num : nums) count += num;
        if(count == n) return n-1;


        int l=0;
        int z = 0,maxi = 0;

        for(int r= 0;r<n;r++){

            int num = nums[r];
            if(num == 0) z++;
            else cnt++;

            while(z > 1){
                int left = nums[l++];
                if(left == 0) z--;
                else cnt--;
            }

            maxi = max(maxi,cnt);
        }

        return maxi;
    }
};