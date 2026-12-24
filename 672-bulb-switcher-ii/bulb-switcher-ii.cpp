class Solution {
public:
    int flipLights(int n, int presses) {
        //No button is pressed; All ON
        if(presses==0){
            return 1;
        }
        
        //Foor  1bulb there are two states: ON or OFF
        if(n==1){
            return 2;
        }

        //For two bulbs
        if(n==2){
            if(presses==1){
                //one press gives 3distinct  results
                return 3;
            }
            //Multi presses gives all 4 results
            return 4;
        }

        //Now all coditions for bulbs>=3
        if(presses==1){//One press gives all 4 results
            return 4;
        }

        //Two presses gives 7 distinct res 
        if(presses==2){
            return 7;
        }
        //Three or more presses gives all 8 configurations.
        return 8;
    }
};