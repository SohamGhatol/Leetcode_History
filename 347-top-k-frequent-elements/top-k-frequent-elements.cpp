
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        //Count frequency of each number
        for(int num:nums){
            freq[num]++;
        }

        //bucket elements according to their frequency
        vector<vector<int>> bucket(nums.size()+1);
        for(auto& it:freq){
            bucket[it.second].push_back(it.first);
        }

        vector<int> ans;
        //traverse buckets high to low
        for(int i=bucket.size()-1;i>=0;i--){
            for(int num:bucket[i]){
                ans.push_back(num);
                if(ans.size()==k){
                    return ans;
                }
            }
        }
        return ans;
    }
};
