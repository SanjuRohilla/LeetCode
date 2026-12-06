class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int find(int i){
        if(parent[i]==i) return i;
        return parent[i]=find(parent[i]);
    }
    void Union(int u,int v){
        int p_u = find(u);
        int p_v = find(v);
        if(p_u==p_v) return;
        if(rank[p_u] > rank[p_v]){
           parent[p_v]= p_u;
        }else if(rank[p_v] > rank[p_u]){
            parent[p_u]= p_v;
        }else{
            parent[p_u] = p_v;
            rank[p_v]++;
        }
        return;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        parent.resize(n);
        rank.resize(n,0);
        for(int i = 0; i<n;i++){
            parent[i]=i;
        }
        
        for(auto it:edges){
            int u = it[0];
            int v= it[1];
            int p_u = find(u);
            int p_v = find(v);
            if(p_u==p_v) continue;
            Union(p_u,p_v);
        }

        if(find(source)==find(destination)) return true;
        return false;
    }
};