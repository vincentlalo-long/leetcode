class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool ok[256][256] = {};
        for(auto& p : mappings){
            ok[(unsigned char)p[0]][(unsigned char)p[1]] = true ; 
        }
        int n = s.size() ;
        int m = sub.size() ; 
        for(int i = 0 ; i + m <= n ;i++){
            bool match = true ; 
            for(int j = 0 ; j < m ;j++){
                unsigned char a = sub[j] ;
                unsigned char b = s[i+j] ; 
                if(!ok[a][b] && a!=b) {
                    match = false ;
                    break ;
                }
            }
            if(match) return true ;
        }
        return false; 
    }
};