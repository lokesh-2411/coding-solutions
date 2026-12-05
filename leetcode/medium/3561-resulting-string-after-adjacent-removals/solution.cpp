class Solution {
public:
    string resultingString(string s) {
        string Shinyu;
        for(char ch : s){
            if(!Shinyu.empty()){
                int d = abs(ch - Shinyu.back());
                if(d == 1 || d == 25){
                    Shinyu.pop_back();
                    continue;
                }
            }
            Shinyu.push_back(ch);
        }

        return Shinyu;
    }
};