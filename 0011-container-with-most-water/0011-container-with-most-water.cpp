class Solution {
public:
    int maxArea(vector<int>& height) {
        
        int low = 0,high = height.size() - 1;
        int area = 0;

        while(low < high){

            int b = high - low;
            int h = min(height[low],height[high]);
            area = max(area, b * h);

            if(height[low] < height[high]){
                low++;
            }
            else{
                high--;
            }
        }

        return area;
    }
};