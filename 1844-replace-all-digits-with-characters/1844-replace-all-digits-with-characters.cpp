class Solution {
public:
    char shift(char ch,int i){
        return ch+i;
    }
    string replaceDigits(string s) {
        for(int i = 1; i<s.size();i++){
            if(i%2==1){
                s[i] = s[i-1]-'0'+s[i];
            }
        }

        return s;
    }
};