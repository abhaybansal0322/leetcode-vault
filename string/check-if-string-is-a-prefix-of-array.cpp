// class Solution {
// public:
//     bool isPrefixString(string s, vector<string>& words) {
//         if(s == "") return false;
//         int n = words.size();
//         string temp = "";
//         for(int k=0;k<n;k++) {
//             temp += words[k];
//             if(temp == s)   return true;
//         }

//         return false;
//     }
// };

class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        int n = s.size();
        for (const string& word : words) {
            for (char ch : word) {
                if (i < n && ch == s[i]) {
                    ++i;
                } else {
                    // s ended early or the current character does not match
                    return false;
                }
            }
            if (i == n) {
                // The prefix condition is satisfied
                return true;
            }
        }
        // s still has characters left after all words have been traversed
        return false;
    }
};