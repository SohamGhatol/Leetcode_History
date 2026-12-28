class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        //stores frequency signature->group of anagrams
        unordered_map<string,vector<string>> mp;
        vector<vector<string>> ans;

        for(string s:strs){
            //Count frequency of each lowercase ch
            vector<int> freq(26,0);
            for(char ch:s){
                freq[ch-'a']++;
            }
            //Generate unq key
            string key="";
            for(int i=0;i<26;i++){
                key+=to_string(freq[i])+"#";
            }

            //store string according to their anagram grp
            mp[key].push_back(s);
        }
        for(auto &it:mp){
            ans.push_back(it.second);
        }

        return ans;
    }
};