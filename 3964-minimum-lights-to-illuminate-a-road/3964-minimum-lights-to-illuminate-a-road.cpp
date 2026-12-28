class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n+1,0);
        for(int i = 0; i<n;i++){
            if(lights[i]>0){
                int l = max(0,i-lights[i]);
                int r = min(n-1,i+lights[i]);

                diff[l]++;
                diff[r+1]--;
            }
        }

        vector<int> illu(n,0);
        int curr = 0;
        for(int i = 0; i<n;i++){
            curr += diff[i];
            if(curr>0) illu[i] = 1;
        }

        int cnt = 0;

        for(int i = 0; i<n;i++){
            if(illu[i]==0){
                cnt++;
                illu[i]=1;
                if(i+1<n) illu[i+1] =1 ;
                if(i+2<n) illu[i+2] = 1;
            }
        }
        return cnt;
    }
};