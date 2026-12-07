class Solution {
public:
    bool isValid(string s) {
        int n = s.size();
        stack<char> st;
        for(int i =0;i<n;i++){
            if(s[i] == '(' || s[i] == '{' || s[i] == '['){
                st.push(s[i]);
            }
            //closing
            else{
            if(st.empty()){
                return false;
            }
            if(s[i]==')' and st.top() =='(' ){
                st.pop();
            }
            else if(s[i]=='}' and st.top()=='{'){
                st.pop();
            }
            else if(s[i]== ']' and st.top()=='['){
                st.pop();
            }
        else{
            return false;
        }
            }
        }
        return st.empty();
    }
};