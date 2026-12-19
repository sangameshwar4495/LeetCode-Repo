class Solution {
public:
    bool backspaceCompare(string s, string t) {
        stack<int> s_s;
        stack<int> s_t;
        for(char ch:s){
            if(ch=='#'){
                if(!s_s.empty()) s_s.pop();
            }
            else
            s_s.push(ch);
        }
        for(char ch:t){
            if(ch=='#'){
                if(!s_t.empty()) s_t.pop();
            }
            else
            s_t.push(ch);
        }
        return s_s == s_t;
    }
};