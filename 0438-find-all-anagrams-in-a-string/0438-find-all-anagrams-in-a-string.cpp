class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        unordered_map<int,char>mp,mp1;

        int l = 0,n = s.size();


        for(char ch : p) mp[ch]++;

        vector<int>ans;

        int k = p.size();

        for(int r = 0;r<n;r++){

            char ch = s[r];
            mp1[ch]++;

            if(r - l == k){
                char left = s[l++];
                mp1[left]--;
                if(mp1[left] == 0) mp1.erase(left);
            }

            if(r - l + 1 == k){
                if(mp1 == mp) ans.push_back(l);
            }
        }

        return ans;
    }
};