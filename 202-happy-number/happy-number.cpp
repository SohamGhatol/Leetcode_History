class Solution {
public:
    bool isHappy(int n) {
        long sum=0;
        unordered_set<int> st;
        while(n!=1){
            //sets each time for new number
            sum=0;
            if(st.contains(n))
                return false;
            else
                st.insert(n);
            while(n>0){
                int dig=n%10;
                sum+=dig*dig;
                n/=10;  
            }
            n=sum;// Following the newly generated num
            
        }
        return true;    
    }
};