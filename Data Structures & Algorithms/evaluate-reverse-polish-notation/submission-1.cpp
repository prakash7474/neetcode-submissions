class Solution {
public:
    int evalRPN(vector<string>& tokens) {
   vector<int> st;
        st.reserve(tokens.size());

        for(const string&s:tokens) {
            if(s.size()==1&&(s[0]=='+'||s[0]=='-'||s[0]=='*'||s[0]=='/')){
                int a=st.back();
                st.pop_back();
                int b=st.back();
                st.pop_back();

                switch(s[0]) {
                    case '+':st.push_back(b+a); break;
                    case '-':st.push_back(b-a); break;
                    case '*':st.push_back(b*a); break;
                    case '/':st.push_back(b/a); break;
                }
            } else {
                st.push_back(stoi(s));
            }
        }
        return st.back();

    }
};
