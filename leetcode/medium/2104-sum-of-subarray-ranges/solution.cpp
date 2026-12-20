class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long val = 0;

        for(int i = 0 ; i < n ; i++){
            long long Max = nums[i];
            long long Min = nums[i];
            for(int j = i ; j < n ; j++){
                Max = max(Max, (long long)nums[j]);
                Min = min(Min, (long long)nums[j]);
                val += (Max - Min);
            }
        }

        return val;
    }
};