class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1,0);
        for(int i=0;i<n;i++){
            if(lights[i]>0){
                diff[max(0,i-lights[i])]++;
                diff[min(n-1,i+lights[i])+1]--;
            }
        }
        // now diff becomes -> ][0,1,0,0,-1]
        int lit = 0;
        int coveredtill = -1;
        int result = 0;
        for(int i=0 ; i<n; i++){
            lit += diff[i];
            if(lit==0 && i>coveredtill){
                result++;
                coveredtill = i+2;
            }
        }
        return result;
    }
};