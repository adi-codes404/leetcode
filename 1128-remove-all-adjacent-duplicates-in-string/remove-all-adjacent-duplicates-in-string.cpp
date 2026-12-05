class Solution {
public:
    string removeDuplicates(string s) {
        stack<char> st;
        stack<char> s2;
        st.push(s[0]);
        for(int i = 1; i < s.length(); i++){
            if(!st.empty() && s[i] == st.top()){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }

        while(!st.empty()){
            int x = st.top();
            st.pop();
            s2.push(x);
        }

        string ans;
        while(!s2.empty()){
            ans += s2.top();
            s2.pop();
        }

        return ans;
    }
};