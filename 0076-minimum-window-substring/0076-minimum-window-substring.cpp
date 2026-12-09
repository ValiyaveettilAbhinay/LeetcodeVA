class Solution {
public:
    string minWindow(string s, string t) {
        

        unordered_map<char,int>window,need;

        for(char ch : t) need[ch]++;

        int st = -1,mini = INT_MAX,l = 0;
        int formed = 0,required = need.size();
        int n = s.size();

        for(int i = 0;i<n;i++){

            char ch = s[i];
            window[ch]++;

            if(need.contains(ch) && window[ch] == need[ch]) formed++;

            while(formed == required){

                if(mini > i - l + 1){
                    mini = i - l + 1;
                    st = l;
                }

                char ch1 = s[l++];
                window[ch1]--;

                if(need.contains(ch1) && window[ch1] < need[ch1]) formed--;

            }
        }

        return mini == INT_MAX ? "" : s.substr(st,mini);
    }
};