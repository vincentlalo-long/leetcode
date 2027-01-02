class Solution {
public:
    int secondHighest(string s) {
        int n = s.size() ; 
        int maxNum = -1 ;
        int second = -1 ;  
        for(int i = 0 ; i < n ; i++){
            if(isdigit(s[i])) {
                int check = s[i] - '0';
                if(check > maxNum){ 
                    second = maxNum ;
                    maxNum = check ;
                }
                else if(check < maxNum && check > second){
                    second = check ;
                }
            }
        }
        return second; 
        
    }
};