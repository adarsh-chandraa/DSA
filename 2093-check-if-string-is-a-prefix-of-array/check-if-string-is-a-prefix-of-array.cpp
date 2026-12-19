class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int k = 0;
        int n = s.size();
        for (const string& word : words) {
            for (char ch : word) {
                if (k < n && ch == s[k]) {
                    k++;
                } else {
                    return false;
                }
            }
            if (k == n) {
                return true;
            }
        }
        // s still has characters left after all words have been traversed
        return false;
    }
};