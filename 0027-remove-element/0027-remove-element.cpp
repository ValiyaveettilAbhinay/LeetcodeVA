class Solution {
public:
    int removeElement(vector<int>& nums, int val) {

        int l = 0,n = nums.size();
        int r = n-1;


        while(l<=r){

            if(nums[r] == val) r--;
            else if(nums[l] == val){
                swap(nums[l],nums[r]);
                l++;
                r--;
            }
            else if(nums[l]!=val){
                l++;
            }
        }


        return l;

        


    }
};