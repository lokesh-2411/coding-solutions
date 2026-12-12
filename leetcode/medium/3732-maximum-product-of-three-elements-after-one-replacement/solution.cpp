class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        const long long M = 100000;
        long long first = 0, second = 0;
        for(int x : nums){
            long long a = abs(x);
            if(a > first){
                second = first;
                first = a;
            }
            else if(a > second){
                second = a;
            }
        }

        return M * first * second;
    }
};