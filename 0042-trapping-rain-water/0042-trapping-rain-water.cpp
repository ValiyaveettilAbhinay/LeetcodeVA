class Solution {
public:
    int trap(vector<int>& nums) {
        

        stack<int>st;

        int n = nums.size();

        int ans = 0;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] < nums[i]) {
                int mid = st.top();
                st.pop();

                if (!st.empty()) {
                    int left = st.top();
                    int width = i - left - 1;
                    int height = min(nums[i], nums[left]) - nums[mid];
                    ans += width * height;
                }
            }

            st.push(i);
        }

        return ans;
    }
};