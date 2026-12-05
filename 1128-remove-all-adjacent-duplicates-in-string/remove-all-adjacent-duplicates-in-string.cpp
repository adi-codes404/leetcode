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

        string ans;
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};