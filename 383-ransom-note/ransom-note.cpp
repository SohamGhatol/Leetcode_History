class Solution {
public:
    bool canConstruct(string ransomNote, string magazine) {
        //count frequency of each character
        int freq[26]={0};
        for(char ch:magazine){
            freq[ch-'a']++;
        }

        //check whether ransomNote can be constructed
        for(char ch:ransomNote){
            //Required character is unavailable
            if(freq[ch-'a']==0){
                return false;
            }
            //Consume one occurrence of the character
            freq[ch-'a']--;
        }

        return true;
    }
};