class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);   
        return parent[x];
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a == b) return;                               
        if (sz[a] < sz[b]) swap(a, b);                     
        parent[b] = a;
        sz[a] += sz[b];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        parent.resize(n);
        sz.assign(n, 1);
        for (int i = 0; i < n; i++) parent[i] = i;         

        for (auto& p : pairs) unite(p[0], p[1]);

        vector<vector<int>> groups(n);                    
        for (int i = 0; i < n; i++) groups[find(i)].push_back(i);

        for (int r = 0; r < n; r++) {
            if (groups[r].size() <= 1) continue;          

            string chars;
            for (int idx : groups[r]) chars += s[idx];     
            sort(chars.begin(), chars.end());              

            for (int t = 0; t < (int)groups[r].size(); t++) {
                s[groups[r][t]] = chars[t];                
            }
        }
        return s;
    }
};