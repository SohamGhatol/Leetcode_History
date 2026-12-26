class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int> frq(26,0);
        int left=0,ans=0,maxFreq=0;

        for(int right=0;right<s.size();right++){
            //Track count of current character
            frq[s[right]-'A']++;
            //Track MAx Freq
            maxFreq=max(maxFreq,frq[s[right]-'A']);

            //Invalid window check
            while((right-left+1)-maxFreq>k){
                frq[s[left]-'A']--;
                left++;
            }
            ans=max(ans,right-left+1);
        }
        return ans;
    }
};