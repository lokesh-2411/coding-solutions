class Solution {
public:
    int minSetSize(vector<int>& arr) {
        int half = arr.size() / 2;

        unordered_map<int, int> d;
        for (int x : arr) {
            d[x]++;
        }

        vector<int> v;
        v.reserve(d.size());
        for (const auto& p : d) {
            v.push_back(p.second);
        }
        sort(v.begin(), v.end(), greater<int>());

        int sum = 0;
        int count = 0;
        while (sum < half) {
            sum += v[count];
            count++;
        }
        return count;
    }
};