class Solution {
public:
    int atmost(vector<int>&nums,int k){
        int l = 0,n = nums.size();
        int cnt = 0;
        int count = 0;


        for(int r =0;r<n;r++){
            int num = nums[r];

            if(num%2 !=0) cnt++;

            while(cnt > k){
                int leftNum = nums[l++];
                if(leftNum % 2 != 0) cnt--;
            }

            count += (r - l + 1);
        }

        return count;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atmost(nums,k) - atmost(nums,k-1);
    }
};