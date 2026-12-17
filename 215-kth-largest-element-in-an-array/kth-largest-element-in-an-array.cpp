
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        //Min heap stores the k largest elements
        priority_queue<int,vector<int>,greater<int>>pq;
        for(int num:nums){
            pq.push(num);
            if(pq.size()>k){ //Store only k largest elements
                pq.pop();
            }
        }
        //top element is the kth largest
        return pq.top();
    }
};
