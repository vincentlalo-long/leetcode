class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> row(rowIndex + 1, 1);
        long long cur = 1;                       
        for (int c = 1; c <= rowIndex; c++) {
            cur = cur * (rowIndex - c + 1) / c;  // C(n,c) = C(n,c-1) * (n-c+1) / c
            row[c] = (int)cur;
        }
        return row;
    }
};