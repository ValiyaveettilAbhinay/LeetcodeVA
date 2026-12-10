class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {

        int n = arr.size();
        vector<int>xors;

        xors.push_back(arr[0]);

        for(int i = 1;i<n;i++){
            xors.push_back(xors[i-1] ^ arr[i]);
        }

        vector<int>ans;
        for(auto &q : queries){
            int l = q[0],r = q[1];

            if(l == 0) ans.push_back(xors[r]);

            else ans.push_back(xors[r] ^ xors[l-1]); 

        }

        return ans;
    }
};