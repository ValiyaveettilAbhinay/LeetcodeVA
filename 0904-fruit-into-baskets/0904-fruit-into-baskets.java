class Solution {
    public int totalFruit(int[] fruits) {
        
        int n = fruits.length;
        int l = 0;
        int maxLen = -1;

        Map<Integer,Integer>mp = new HashMap<>();

        for(int r= 0;r<n;r++){
            int fruit = fruits[r];

            mp.put(fruit,mp.getOrDefault(fruit,0)+1);

            while(mp.size() > 2){
                int left = fruits[l];
                mp.put(left,mp.get(left)-1);

                if(mp.get(left) == 0){
                    mp.remove(left);
                }
                l++;
            }

            maxLen = Math.max(maxLen,r - l + 1);
        }

        return maxLen;
    }
}