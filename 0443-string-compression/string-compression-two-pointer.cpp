class Solution {
public:
    int compress(vector<char>& chars) {
        int read = 0 ; 
        int write = 0 ;
        int n = chars.size() ; 
        while(read < n) {
            int j = read ; 
            while(j < n && chars[read] == chars[j]) j++ ;
            int k = j - read ; 
            chars[write++] = chars[read];
            if(k>=2){
                for(char c : to_string(k)){
                    chars[write++] = c;
                }
            }
            read = j ;
        }
        return write;
    }
};