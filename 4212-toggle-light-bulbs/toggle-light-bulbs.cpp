class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> on(101,false);
        vector<int> ans ;
        for(int bulb:bulbs){
            //Traverse and store only ON status which is from true 
            on[bulb]=!on[bulb];
        }

        //Collect final ON bulbs
        for(int i=1;i<=100;i++){
            if(on[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
};