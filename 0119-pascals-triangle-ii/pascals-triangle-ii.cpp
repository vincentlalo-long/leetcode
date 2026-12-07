class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> row(rowIndex + 1, 1);
        for (int j = 2; j <= rowIndex; j++)
            for (int i = j - 1; i >= 1; i--)
                row[i] += row[i-1];
        return row;
    }
};