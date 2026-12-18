class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& str) {
        unordered_map<string,vector<string>>mp;

        for(int i=0;i<str.size();i++){
            string key = str[i];
            sort(key.begin(),key.end());
            mp[key].push_back(str[i]);
        }
        vector<vector<string>> ans;
        for(auto j = mp.begin(); j!=mp.end();j++){
            ans.push_back(j->second);
        }
        return ans;
    }
};
