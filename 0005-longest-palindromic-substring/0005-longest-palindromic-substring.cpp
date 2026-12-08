class Solution {
public:
    string longestPalindrome(string s) {
        

        string ans = "";

        int maxi = -1,n = s.size();


        for(int i = 0;i<n;i++){

            int l = i,r = i;

            while(l >= 0 && r < n){

                if(s[l] == s[r]){
                    l--;
                    r++;
                }
                else break;
            }

            if(maxi < r - l + 1){
                ans = s.substr(l + 1, r - l - 1);
                maxi = r - l + 1;
            }

            l = i,r = i + 1;

            while(l >= 0 && r < n){
                if(s[l] == s[r]){
                    l--;
                    r++;
                }
                else break;
            }

            if(maxi < r - l + 1){
                ans = s.substr(l+ 1,r - l - 1);
                maxi = r - l + 1;
            }
        }


        return ans;
    }
};