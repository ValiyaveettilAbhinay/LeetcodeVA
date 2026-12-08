class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        
        int l = 0,n = nums.size();


        for(int i = 1;i<n;i++){

            if(nums[i] == nums[i-1]){
                continue;
            }
            else{
                l++;
                nums[l] = nums[i];
            }
        }

        return l+1;
    }
};