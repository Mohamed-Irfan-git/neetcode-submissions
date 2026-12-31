class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> ans;
        map<vector<int>,vector<string>> mp;

        for(int i = 0;i< strs.size();i++){
            vector<int> freq(26);

            for(auto ch : strs[i]){
                int index = ch -'a';
                freq[index]++;
            }

            mp[freq].push_back(strs[i]);
        }

        for (auto list : mp){
            ans.push_back(list.second);
        }

        return ans;

    }
};
