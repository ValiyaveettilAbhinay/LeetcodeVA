class Solution {
public:
    vector<int> getRow(int rowIndex) {

        vector<vector<int>>ans;

        int numRows = rowIndex;

        int i = 0;
        while(i <= numRows){

            if(i == 0){
                ans.push_back({1});
            }
            else if(i == 1){
                ans.push_back( {1,1} );
            }
            else{
                
                int j = 0;
                vector<int>row;

                while(j <= i){
                    
                    if(j == 0 || j == i) row.push_back(1);
                    else row.push_back(ans[i-1][j-1] + ans[i-1][j]);

                    j++;

                }

                ans.push_back(row);
            }

            i++;
        }


        return ans[rowIndex];
    }
};