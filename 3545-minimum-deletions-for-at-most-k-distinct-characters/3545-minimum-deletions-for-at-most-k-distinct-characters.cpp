class Solution {
public:
    int minDeletion(string s, int k) {
        map<int,int> mp;
        for(int i = 0; i<s.size();i++){
            mp[s[i]]++;
        }
        if(mp.size() <= k) return 0;

        vector<pair<int,int>> v(mp.begin(),mp.end());

        sort(v.begin(),v.end(),[](const pair<int,int>& a,
        const pair<int,int>& b){
           return a.second < b.second;
        });

        int l = mp.size()-k;
        int ans = 0;
        for(int i = 0; i<l;i++){
         ans += v[i].second;
        }
        return ans;
    }
};