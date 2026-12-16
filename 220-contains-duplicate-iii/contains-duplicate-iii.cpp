
class Solution {
public:
    bool containsNearbyAlmostDuplicate(vector<int>& nums, int indexDiff, int valueDiff) {
        set<long long> window;
        for(int i=0;i<nums.size();i++){
            //Remove elements outside the allowed index window
            if (i>indexDiff){
                window.erase(nums[i-indexDiff-1]);
            }

            //Find the smallest element >= nums[i] - valueDiff
            auto it=window.lower_bound((long long)nums[i]-valueDiff);

            //check if a valid element exists
            if(it!=window.end()&& *it<=(long long)nums[i]+valueDiff){
                return true;
            }
            //insert current element
            window.insert(nums[i]);
        }

        return false;
    }
};
