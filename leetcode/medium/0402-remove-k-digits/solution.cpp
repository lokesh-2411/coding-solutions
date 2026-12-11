class Solution {
public:
    string removeKdigits(string num, int k) {
        string stack;
        stack.reserve(num.size());

        for(char d : num){
            while(k > 0 && !stack.empty() && stack.back() > d){
                stack.pop_back();
                k--;
            }
            stack.push_back(d);
        }

        while(k > 0 && !stack.empty()){
            stack.pop_back();
            k--;
        }

        size_t start = stack.find_first_not_of('0');
        if(start == string::npos) return "0";

        return stack.substr(start);
    }
};