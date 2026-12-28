class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> mp;

        //generate sorted key for every string
        for(string s:strs){
            string key=s;
            sort(key.begin(),key.end());
            mp[key].push_back(s);
        }

        vector<vector<string>> res;

        //extract grps from map
        for(auto& it:mp){
            res.push_back(move(it.second));
        }

        return res;
    }
};