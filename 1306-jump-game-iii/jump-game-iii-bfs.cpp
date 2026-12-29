class Solution {
public:
    bool canReach(vector<int>& arr, int start) {
        int n = arr.size() ; 
        //bool visited[n];
        vector<bool> visited(n , false);
        queue<int> qe ; 
        qe.push(start) ;
        visited[start] = true ; 

        while(!qe.empty()){
            int i = qe.front();
            qe.pop() ;
            if(arr[i] == 0 ) return true ; 

            for(int next : {i + arr[i] , i - arr[i]}){
                if(next >= 0 && next < n && !visited[next]){
                    visited[next] = true ; 
                    qe.push(next);
                }
            }
        }
        return false ;
        
    }
};