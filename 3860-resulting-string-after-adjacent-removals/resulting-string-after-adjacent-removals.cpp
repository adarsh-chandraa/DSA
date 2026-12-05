class Solution {
public:
    string resultingString(string s) {
        string result;
        for (char c : s) {
            if (!result.empty() &&
                (abs(result.back() - c) == 1 || 
                (result.back() == 'a' && c == 'z') || 
                (result.back() == 'z' && c == 'a'))) {
                result.pop_back(); 
            } 
            else {
                result.push_back(c);
            }
        }
        return result;
    }
};
