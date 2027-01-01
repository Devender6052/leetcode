class Solution {
public:
    bool isValid(string st) {
            stack<char> s;
    for(int i=0;i<st.length();i++){
        char c =st[i];
        if(c=='(' || c=='{' || c=='['){
            s.push(c);
        }
        else if( c==')' && ((s.empty())||(s.top()!='('))){
            return 0;
        }
        else if( c==']' && ((s.empty()) ||(s.top()!='['))){
            return 0;
        }
        else if( c=='}' && ((s.empty())||(s.top()!='{'))){
            return 0;
        }
        else{
            s.pop();
        }
    }
    return s.empty();
    }
};