/*

class Solution {
public:

    string encode(vector<string>& strs) {

        string str;

        for(const string &s : strs) {
            // appending the size of the word
            str.append(to_string(s.size()));
            // appending a delemeter '#'
            str.push_back('#');
            // appending the word itself
            str.append(s);
        }

        return str;
    }

    vector<string> decode(string s) {

        vector<string> ans;

        int i = 0;
        while(i < s.size()) {

            int j = i;
            // Finding the index of the delemeter '#'
            while(s[j] != '#') {
                j++;
            }

            // Finding the length of the word
            int length = stoi(s.substr(i, j - i));

            // Advance the 'i' to starting of the word
            i = j + 1;
            // Advance the 'j' to ending of the word
            j = i + length;

            // Push the decoded word into the string array
            ans.push_back(s.substr(i, length));
            
            // i = i + length;
            i = j;
        }

        return ans;
    }
};


*/