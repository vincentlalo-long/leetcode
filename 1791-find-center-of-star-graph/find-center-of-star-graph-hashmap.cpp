class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int len = edges.size() ; 
        unordered_map<int,int> freq ;
        int n = 0 ; 
        for(int i = 0 ; i < len ;i++){
            for(int j = 0; j <= 1 ;j++){
                freq[edges[i][j]]++;
                n = max(n , edges[i][j]);
            }
        }
        for(int i = 0 ; i < len ;i++){
            for(int j = 0; j <= 1 ;j++){
                if(freq[edges[i][j]] == n-1){
                    return edges[i][j];
                }        
            }
        }
        return 0 ; 

    }
};