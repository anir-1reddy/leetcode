class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string newstring;

        for (const string& word : words) {
            newstring += word;
            
            if (newstring == s) {
                return true;
            }
            if (newstring.size() > s.size()) {
                return false;
            }
        }
        
        return false;
    }
};
