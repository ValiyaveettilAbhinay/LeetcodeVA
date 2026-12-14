class Solution {
public:
    bool canShip(vector<int>&weights,long w,int days){
        long cnt = 0;

        long wx = 0;

        for(int weight : weights){
            if (weight > w) {
                return false;
            }
            if (wx + weight > w) {
                cnt++;
                wx = weight;
            } else {
                wx += weight;
            }
        }

        if(wx > 0) cnt++;
        return cnt <= days;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        
        long low = 1,high = 1e9;

        while(low <= high){

            long weight = low + (high - low)/2;

            if(canShip(weights,weight,days)){
                high = weight - 1;
            }
            else{
                low = weight + 1;
            }
        }

        return low;

    }
};