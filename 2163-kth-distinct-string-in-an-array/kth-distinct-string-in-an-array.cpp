class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> frq;

        //count frq of each string
        for(string &s:arr){
            frq[s]++;
        }

        //Get kth distinct str
        for(string &s:arr){
            if(frq[s]==1){
                k--;
                if(k==0){
                    return s;
                }
            }
        }

        return "";
    }
};