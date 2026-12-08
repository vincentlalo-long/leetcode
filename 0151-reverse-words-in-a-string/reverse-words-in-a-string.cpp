class Solution {
public:
    string reverseWords(string s) {
        s.erase(s.begin() , std::find_if(s.begin() , s.end(), [](unsigned char ch){
            return !std::isspace(ch);  
        }));
        s.erase(std::find_if(s.rbegin(),s.rend(),[](unsigned char ch){
            return !std::isspace(ch);
        }).base(),s.end());
        s.erase(std::unique(s.begin(), s.end(), [](unsigned char a, unsigned char b) {
            return std::isspace(a) && std::isspace(b);
        }), s.end());
        std::reverse(s.begin(), s.end());

        auto start = s.begin();
        for (auto it = s.begin(); it <= s.end(); ++it) {
            if (it == s.end() || *it == ' ') {
                std::reverse(start, it);
                if (it != s.end()) start = it + 1;
            }
        }
        return s ;
    }
};