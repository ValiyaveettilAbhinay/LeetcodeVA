class Solution {
public:
    string replaceDigits(string s) {
        
        int n = s.size();

        int i = 0,j = 1;

        string ans = "";

        while(j < n){

            char ch = s[i];
            int num = s[j] - '0';

            char shifted = ch + num;
            ans = ans + ch + shifted;

            i+=2;
            j+=2;
        }

        while(i < n) ans += s[i++];

        return ans;
    }
};