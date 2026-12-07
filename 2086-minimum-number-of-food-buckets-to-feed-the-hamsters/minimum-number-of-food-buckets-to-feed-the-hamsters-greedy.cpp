class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size() ;
        int count = 0 ; 
        int last = -2 ; 
        for(int i = 0 ; i < n ; i++){
            if(hamsters[i] != 'H') continue ;
            if(last == i - 1 ) continue ;
            if(i+1 < n && hamsters[i+1] == '.'){
                last = i + 1  ;
                count++;
            }
            else if(i > 0 && hamsters[i-1] == '.') {
                last = i - 1 ; 
                count++;
            }
            else return -1 ;
        }
        return count ; 
    }
};