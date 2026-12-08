class Solution {
    public String longestPalindrome(String s) {
        int maxi = -1,n = s.length();
        String ans = "";


        for(int i = 0;i<n;i++){

            int l,r;

            l = i;r = i;

            while(l >=0 && r < n && s.charAt(l) == s.charAt(r)){
                l--;
                r++;
            }

            if(maxi < r - l + 1){
                maxi = r - l + 1;
                ans = s.substring(l+1,r);
            }

            l = i;r = i+1;

            while(l >=0 && r < n && s.charAt(l) == s.charAt(r)){
                l--;
                r++;
            }

            if(maxi < r - l + 1){
                maxi = r - l + 1;
                ans = s.substring(l+1,r);
            }
        }

        return ans;
    }
}