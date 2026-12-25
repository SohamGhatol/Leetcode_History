class Solution {
public:
    bool splitArraySameAverage(vector<int>& nums) {
        int n=nums.size();
        int total=accumulate(nums.begin(),nums.end(),0);

        //check whether a valid subset size exists
        bool possible=false;
        for(int k=1;k<=n/2;k++){
            if((total*k)%n==0){
                possible=true;
                break;
            }
        }

        if(!possible) return false;

        //Transform nums[i]=nums[i]*n-total
        //find a non-empty proper subset with sum 0
        for(int &x:nums){
            x=x*n-total;
        }

        int mid=n/2;
        //Store subset sums of left half
        unordered_set<int> left;

        for(int mask=1;mask<(1<<mid);mask++){
            int sum=0;

            for(int i=0;i<mid;i++){
                if(mask&(1<<i)){
                    sum+=nums[i];
                }
            }

            if(sum==0) return true;

            left.insert(sum);
        }

        //Check subsets of right half
        int rightSize=n-mid;
        for(int mask=1;mask<(1<<rightSize);mask++){
            int sum=0;
            for(int i=0;i<rightSize;i++){
                if(mask&(1<<i)){
                    sum+=nums[mid+i];
                }
            }

            if(sum==0) return true;
            //exclude selecting the entire array
            if(mask==(1<<rightSize)-1 && left.count(-sum)){
                continue;
            }

            //find complementary subset sum
            if(left.count(-sum)){
                return true;
            }
        }

        return false;
    }
};