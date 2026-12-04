/*

class Solution {
public:
    bool isAnagram(string s, string t) {
        
        // Hashmap

        if(s.length() != t.length()) return false;

        // Fixed-size hashmap to store the frequency
        int freq[26] = { 0 };

        for(int i = 0; i < s.length(); i++) {
            freq[s[i] - 'a']++; // Increase frequency
            freq[t[i] - 'a']--; // Decrease frequency
        }

        // Check for empty frequency array
        for(int i = 0; i < 26; i++) {
            if(freq[i] != 0) {
                return false;
            }
        }

        return true;
    }
};

*/