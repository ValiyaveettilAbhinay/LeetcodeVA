class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        unordered_map<string,int>mp;
        int n = s.size();
        if(n < 10) return {};
        for(int i = 0;i<=n-10;i++){
            string sub = s.substr(i,10);
            mp[sub]++;
        }
        vector<string>ans;
        for(auto &p : mp){
            if(p.second > 1){
                ans.push_back(p.first);
            }
        }
        return ans;
    }
};