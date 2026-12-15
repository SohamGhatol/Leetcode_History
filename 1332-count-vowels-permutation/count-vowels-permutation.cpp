
class Solution {
public:
    int countVowelPermutation(int n) {
        const long long MOD=1e9+7;

        //vowel length is 1 initially
        long long a=1,e=1,i=1,o=1,u=1;
        for(int len=2;len<=n;len++){
            //Caluculate rhe new transitions
            long long na=(e+i+u)%MOD;
            long long ne=(a+i)%MOD;
            long long ni=(e+o)%MOD;
            long long no=i%MOD;
            long long nu=(i+o)%MOD;
            //count updations
            a = na;
            e = ne;
            i = ni;
            o = no;
            u = nu;
        }
        return (a+e+i+o+u)%MOD;
    }
};
