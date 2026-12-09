class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        
        unordered_map<int,int>mp;

        int maxLen = -1,n = fruits.size();
        int l = 0;

        for(int i = 0;i<n;i++){

            int fruit = fruits[i];
            mp[fruit]++;

            while(mp.size() > 2){
                mp[fruits[l]]--;

                if(mp[fruits[l]] == 0) mp.erase(fruits[l]);
                l++;
            }

            maxLen = max(maxLen,i - l + 1);
        }

        return maxLen;
    }
};