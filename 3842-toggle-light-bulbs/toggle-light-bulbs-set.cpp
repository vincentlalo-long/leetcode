class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> on;                       
        for (int x : bulbs) {
            if (on.count(x)) on.erase(x);  
            else on.insert(x);             
        }
        return vector<int>(on.begin(), on.end());
    }
};