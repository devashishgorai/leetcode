class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string prefix = "";
        
        for (const string& word : words) {
            prefix += word;
            
            if (prefix == s) {
                return true;
            }
            
            // Early exit if the combined string is already longer than s
            if (prefix.length() > s.length()) {
                return false;
            }
        }
        
        return false;
    
        
    }
};