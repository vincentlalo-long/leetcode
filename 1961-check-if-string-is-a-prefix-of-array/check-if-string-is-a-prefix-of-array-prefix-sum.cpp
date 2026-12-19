class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size() ;
        vector<string> prefix(n+1);
        for(int i = 0 ; i < n ;i++){
            prefix[i+1] = prefix[i] + words[i];
            //cout << prefix[i+1];
            if(prefix[i+1] == s) return true ;
        }       
        return false ;
    }
};