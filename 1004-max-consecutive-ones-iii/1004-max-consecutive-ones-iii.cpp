class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        
        int zeroes = 0;

        int n = nums.size();

        int maxi = -1,l = 0;

        for(int r = 0;r<n;r++){

            if(nums[r] == 0) zeroes++;

            while(zeroes > k){
                if(nums[l] == 0) zeroes--;
                l++;
            }

            maxi = max(maxi,r - l + 1);
        }

        return maxi;
    }
};