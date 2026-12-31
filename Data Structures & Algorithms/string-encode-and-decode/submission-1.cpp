class Solution {
public:

    string encode(vector<string>& strs) {

        string encoded_string = "";

        for(auto str : strs) {

            int len = str.size();

            encoded_string += to_string(len) + "#" + str;
        }

        return encoded_string;
    }

    vector<string> decode(string s) {

        vector<string> ans;

        int i = 0;

        while(i < s.size()) {

            int num = 0;

            // Read length
            while(s[i] != '#') {
                num = num * 10 + (s[i] - '0');
                i++;
            }

            i++; // Skip '#'

            // Extract exactly num characters
            string curr = s.substr(i, num);

            ans.push_back(curr);

            i += num;
        }

        return ans;
    }
};