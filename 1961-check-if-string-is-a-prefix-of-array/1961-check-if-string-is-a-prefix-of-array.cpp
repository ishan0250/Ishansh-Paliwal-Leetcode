class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string sum = "";

        for (int i = 0; i < words.size(); i++) {
            sum += words[i];

            if (sum == s) {
                return true;
            }
            if (sum.size() > s.size()) {
                return false;
            }
        }

        return false;
    }
};