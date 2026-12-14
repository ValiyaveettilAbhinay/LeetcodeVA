class Solution {
public:
    bool canTake(long long mid,vector<int>&candies,long long k){

        long long chocs = 0;

        for(int candy : candies){


            chocs += (candy/mid);

        }

        return chocs >= k;
    }

    
    int maximumCandies(vector<int>& candies, long long k) {
        

        long long low = 1,high = *max_element(candies.begin(),candies.end());

        while(low <= high){
            long long mid = low + (high - low)/2 * 1LL ;

            if(canTake(mid,candies,k)){
                low = mid + 1;
            }
            else{
                high = mid - 1;
            }
        }

        return high;
    }
};