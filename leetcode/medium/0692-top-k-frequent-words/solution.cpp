class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
        unordered_map<string, int> freq;
        for(const string& w : words){
            freq[w]++;
        }

        vector<string> candidates;
        candidates.reserve(freq.size());
        for(auto& p : freq){
            candidates.push_back(p.first);
        }

        sort(candidates.begin(), candidates.end(), [&](const string& a, const string& b){
            if(freq[a] != freq[b]){
                return freq[a] > freq[b];
            }
            return a < b;
        });

        return vector<string>(candidates.begin(), candidates.begin() + k);
    }
};