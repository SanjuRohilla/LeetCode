class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string p = "";
        for(auto st:words){
                p=p+st;
                if(p==s) return 1;
        }
           return 0;
    }
};