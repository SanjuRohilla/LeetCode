class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        unordered_map<int,vector<int>> mp;
        unordered_map<int,int> indegree,outdegree;
        for(auto it:pairs){
            mp[it[0]].push_back(it[1]);
            outdegree[it[0]]++;
            indegree[it[1]]++;
        }
       
        int start = pairs[0][0];
        for(auto &it:mp){
            if(outdegree[it.first]-indegree[it.first]==1){
                start = it.first;
                break;
            }
        }

       vector<int> EulerPath;
       stack<int> st;
       st.push(start);
       while(!st.empty()){

        int curr = st.top();
        if(!mp[curr].empty()){
            st.push(mp[curr].back());
            mp[curr].pop_back();;
        }else{
            EulerPath.push_back(curr);
            st.pop();
        }
       }
        reverse(EulerPath.begin(),EulerPath.end());

        vector<vector<int>> result;

        for(int i = 0; i<EulerPath.size()-1;i++){
               result.push_back({EulerPath[i],EulerPath[i+1]});
        }

        return result;
    }
};