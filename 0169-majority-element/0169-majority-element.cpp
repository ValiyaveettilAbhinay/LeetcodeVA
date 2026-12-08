class Solution {
public:
    int majorityElement(vector<int>& nums) {
        
        int cnt = 0;
        int candidate = 1e9+1;

        for(int num : nums){

            if(cnt == 0) candidate = num;

            if(candidate == num) cnt++;
            else cnt--;
        }

        return candidate;

    }
};