class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        int n = matrix.size();

        auto countLessEqual = [&](int x) -> int{
            int count = 0;
            int row = n - 1 , col = 0;
            while(row >= 0 and col < n){
                if(matrix[row][col] <= x){
                    count += row + 1;
                    col++;
                }
                else{
                    row--;
                }
            }
            return count;
        };

        long long lo = matrix[0][0], hi = matrix[n - 1][n - 1];

        while(lo < hi){
            long long mid = lo + (hi - lo) / 2;
            if(countLessEqual((int)mid) < k){
                lo = mid + 1;
            }
            else{
                hi = mid;
            }
        }

        return (int)lo;
    }
};