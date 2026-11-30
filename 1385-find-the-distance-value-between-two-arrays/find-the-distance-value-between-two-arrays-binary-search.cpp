class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {
        int numFar = 0;
        sort(arr2.begin(), arr2.end());
        int m = arr2.size();

        for (int i = 0; i < arr1.size(); i++) {
            int x = arr1[i];
            int left = 0, right = m;        
            int minDist = INT_MAX;

            while (left < right) {
                int mid = left + (right - left) / 2;
                minDist = min(minDist, abs(x - arr2[mid]));

                if (arr2[mid] < x) left = mid + 1;   
                else right = mid;                     
            }

            if (minDist > d) numFar++;
        }
        return numFar;
    }
};