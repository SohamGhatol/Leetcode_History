
class Solution {
public:
    int maximumLength(vector<int>& nums) {
        int even=0,odd=0;
        //Count even and odd numbers
        for(int num:nums){
            if(num%2==0)
                even++;
            else
                odd++;
        }

        //Find the longest alternating parity subsequence
        int alternating=1;
        int prev=nums[0]%2;

        for(int i=1;i<nums.size();i++) {
            int curr=nums[i]%2;
            if (curr!=prev){
                alternating++;
                prev = curr;
            }
        }
        //Choose the best of the three possibilities
        return max({even,odd,alternating});
    }
};
