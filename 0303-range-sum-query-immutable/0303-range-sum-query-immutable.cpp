class NumArray {
public:
    vector<int>pref;
    int ts = 0;
    NumArray(vector<int>& nums) {
        
        int n = nums.size();

        pref.push_back(nums[0]);

        ts = nums[0];

        for(int i = 1;i<n;i++){
            pref.push_back(pref[i-1] + nums[i]);
            ts += nums[i];
        }

    }
    
    int sumRange(int left, int right) {

        int n = pref.size();

        if(left > 0 && right < n){
            return pref[right] - pref[left - 1];
        }
        else if(left == 0){
            return pref[right];
        }
        return ts - pref[left- 1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */