class Solution {
    public List<List<Integer>> generate(int numRows) {
        
        List<List<Integer>> ls  = new ArrayList<>();

        int i = 0;

        while(i < numRows){

            if(i == 0){
                ls.add(new ArrayList<>(List.of(1)));
            }
            else if(i == 1){
                ls.add(new ArrayList<>(List.of(1,1)));
            }
            else{

                List<Integer> row = new ArrayList<>();

                int j = 0;
                while(j <= i){
                    if(j == 0 || j == i) row.add(1);
                    else row.add( ls.get(i-1).get(j-1) + ls.get(i-1).get(j));
                    j++;
                }

                ls.add(row);
            }

            i++;
        }

        return ls;
    }
}