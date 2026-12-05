class Solution {
public:
    vector<int> shortestToChar(string s, char c) {
        vector<int> ans(s.size(),0);
        for(int i=0;i<s.size();i++){
            int af= INT_MAX;
            int bf= INT_MAX;
            int ca = 0;
            int cb = 0;
            if(s[i] == c){
                ans[i] = 0;
            }else{
                for(int j=i+1 ; j<s.size();j++ ){
                    ca++;
                    if(s[j]==c){
                        af = ca;
                        break;
                    }
                }
                for(int j=i-1; j>=0; j--){
                    cb++;
                    if(s[j]==c){
                        bf = cb;
                        break;
                    }
                }
                ans[i] = min(af,bf);
            }
        }
        return ans;
    }
};