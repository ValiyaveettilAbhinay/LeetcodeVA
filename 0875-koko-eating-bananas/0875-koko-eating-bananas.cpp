class Solution {
public:
    int canEat(vector<int>&piles,long hours,long speed){

        long tot = 0;
        for(int pile : piles){
            tot += (pile/speed) + (pile%speed == 0 ? 0 : 1);
        }

        return tot <= hours;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        

        long low = 1,high = 1e9;

        while(low <= high){

            long mid = low + (high - low)/2;

            if(canEat(piles,h,mid)){
                high = mid - 1;
            }
            else{
                low = mid + 1;
            }
        }


        return low;
    }

};