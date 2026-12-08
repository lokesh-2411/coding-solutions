class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long prefix = 0;
        long long bestdiff = LLONG_MAX;
        int bestIdx = 0;

        for(int i = 0 ; i < n ; i++){
            prefix += nums[i];
            long long left = prefix / (i + 1);
            long long right =  (i < n - 1) ? (total - prefix) / (n - i - 1) : 0;
            long long diff = llabs(left - right);
            if(diff < bestdiff){
                bestdiff = diff;
                bestIdx = i;
            }
        }

        return bestIdx;
    }
};