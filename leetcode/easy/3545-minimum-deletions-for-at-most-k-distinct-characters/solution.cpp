class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnt(26, 0);

        for(char c : s) cnt[c - 'a']++;
        vector<int> arr;

        for(int i = 0 ; i < 26 ; i++){
            if(cnt[i]) arr.push_back(cnt[i]);
        }

        sort(arr.begin(), arr.end());
        int ans = 0;
        int n = arr.size();
        int i = 0;

        while(n > k){
            ans += arr[i];
            i++;
            n--;
        }

        return ans;
    }
};