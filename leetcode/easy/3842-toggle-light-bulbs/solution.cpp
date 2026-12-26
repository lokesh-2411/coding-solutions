class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        map<int, int> freq;
        for(int b : bulbs) freq[b]++;

        vector<int> okay;
        for(auto& [bulb, count] : freq){
            if(count % 2 == 1) okay.push_back(bulb);
        }

        return okay;
    }
};