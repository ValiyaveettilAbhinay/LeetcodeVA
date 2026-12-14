class Solution {
public:

    bool ops(long mid,vector<int>&nums,int maxOps){
        int op = 0;

        for(int num : nums){

            if(num > mid){
                long div = num / mid;
                op += (num % mid == 0) ? div - 1 : div;
            }
            
            if(op > maxOps)return false;
        }

        return op <= maxOps;
    }

    int minimumSize(vector<int>& nums, int maxOperations) {
        
    
        long low = 1,high = 1e9;

        while(low <= high){

            long mid = low + (high - low)/2;

            if(ops(mid,nums,maxOperations)){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }

        }

        return low;
    }

};