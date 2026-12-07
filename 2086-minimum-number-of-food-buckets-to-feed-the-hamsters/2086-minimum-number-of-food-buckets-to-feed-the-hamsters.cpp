class Solution {
public:
    int minimumBuckets(string hamsters) {
        
        int n = hamsters.size();
        if(n == 1){
            if(hamsters[0] == '.') return 0;
            else return -1;
        }

        for(int i = 0;i<n;i++){

            if(i>0 && i<n-1 && hamsters[i] == 'H' && hamsters[i+1] == 'H' && hamsters[i-1] == 'H'){
                return -1;
            }
            else if(i == 0 && hamsters[i] == 'H' && hamsters[i+1] == 'H'){
                return -1;
            }
            else if(i == n-1 && hamsters[i] == 'H' && hamsters[i-1] == 'H'){
                return -1;
            }
        }

        int cnt = 0;
        for(int i = 1;i<n-1;i++){

            if(hamsters[i] == '.' && hamsters[i+1] == 'H' && hamsters[i-1] == 'H'){
                cnt++;
                hamsters[i+1] = hamsters[i-1] = 'x';
            }

        }


        for(int i = 0;i<n;i++){
            if(hamsters[i] == 'H') cnt++;
        }

        return cnt;
    }
};