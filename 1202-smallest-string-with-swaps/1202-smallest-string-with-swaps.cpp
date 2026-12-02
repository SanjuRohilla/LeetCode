class Solution {
public:
 int find(int i, vector<int>& parent){
    if(i==parent[i]) return i;
    return parent[i]=find(parent[i],parent);
 }

 void Union(int x,int y, vector<int>& parent){
    int x_p = find(x,parent);
    int y_p = find(y,parent);
    if(x_p != y_p){
        parent[x_p] = y_p;
    }
 }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vector<int> parent(n);
        for(int i =0;i<n;i++){
              parent[i] = i;
        }
        for(int i = 0 ; i< pairs.size();i++){
            int x = pairs[i][0],y = pairs[i][1];
            Union(x,y,parent);
        }

        unordered_map<int,vector<int>> mp;

        for(int i = 0;i<n;i++){
            mp[find(i,parent)].push_back(i);
        }

        for(auto it: mp){
            vector<int>& indices = it.second;
            string st = "";
            for(int idx:indices){
                st += s[idx];
            }
            sort(st.begin(),st.end());
            for(int i =0; i<indices.size();i++){
                s[indices[i]] = st[i];
            }
        }

        return s;
    }
};