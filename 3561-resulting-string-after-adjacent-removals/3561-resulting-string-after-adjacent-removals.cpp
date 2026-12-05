class Solution {
public:
    string resultingString(string s) {
        stack <char> st;
        for (int i = 0; i < s.length(); i++) {
            if (st.empty()) {
                st.push(s[i]);
            }
            else if (abs((s[i] - '0') - (st.top() - '0')) == 1) {
                st.pop();
            }
            else if ((s[i] == 'a' && st.top() == 'z') || (s[i] == 'z' && st.top() == 'a')) {
                st.pop();
            }
            else st.push(s[i]);
        }
        string t;
        while (!st.empty()) {
            t.push_back(st.top());
            st.pop();
        }
        reverse(t.begin(), t.end());
        return t;
    }
};