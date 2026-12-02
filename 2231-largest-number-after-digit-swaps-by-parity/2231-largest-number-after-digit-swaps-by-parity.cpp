class Solution {
public:
    int find(int i , vector<int>& parent){
        if(i == parent[i]) return i;
        return parent[i] = find(parent[i],parent);
    }
    void Union(int i, int j, vector<int>& parent){
        int i_p = find(i,parent);
        int j_p = find(j,parent);
        if(i_p != j_p){
            parent[i_p] = j_p;
        }
    }
    int largestInteger(int num) {
        string s = to_string(num);
        vector<int> parent(s.size());
        int n = s.size();
        for(int i = 0; i<n;i++){
            parent[i] = i;
        }
        for(int i = 0; i<n;i++){
            for(int j = 0; j<n;j++){
               if(s[i]%2==s[j]%2){
                Union(i,j,parent);
               }
            }
        }
        unordered_map<int,vector<int>> mp;
       for(int i = 0; i < n; i++) {
    mp[find(i,parent)].push_back(i);
}
       for(auto it: mp){
            vector<int>& indices = it.second;
            string st = "";
            for(int idx:indices){
                st += s[idx];
            }
            sort(st.begin(),st.end(),greater<char>());
            for(int i =0; i<indices.size();i++){
                s[indices[i]] = st[i];
            }
        }

        return stoi(s);
    }
};