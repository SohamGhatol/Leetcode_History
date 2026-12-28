class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n+1,0);

        // Phase1: Process existing bulbs 
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                int left=max(0,i-lights[i]);
                int right=min(n-1,i+lights[i]);
                // start illumination
                diff[left]++;
                //stop illumination after right
                diff[right+1]--;
            }
            
        }
        //Phase2: prefix sum
        // count illuminated  pos
        vector<bool> illuminated(n,false);
        int active=0;
        for(int i=0;i<n;i++){
            active+=diff[i];
            if(active>0){
                illuminated[i]=true;
            }

        }

        //greedy installation
        int counter=0;
        for(int i=0;i<n;i++){
            if(illuminated[i]){
                continue;
            }

            //place bulb in rightmost
            int pos=(i+1<n)?i+1:i;
            counter++;
            //Mark newly illuminated pos
            int left=max(0,pos-1);
            int right=min(n-1,pos+1);
            for(int j=left;j<=right;j++){
                illuminated[j]=true;
            }
        }
        return counter;
    }
};