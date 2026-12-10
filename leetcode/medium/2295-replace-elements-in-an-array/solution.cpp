class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> okay;
        int n = nums.size();

        for(int i = 0 ; i < n ; i++) okay[nums[i]] = i;

        for(int i = 0 ; i < operations.size() ; i++){
            nums[okay[operations[i][0]]] = operations[i][1];
            okay[operations[i][1]] = okay[operations[i][0]];
            okay[operations[i][0]] = -1;
        }

        return nums;
    }
};