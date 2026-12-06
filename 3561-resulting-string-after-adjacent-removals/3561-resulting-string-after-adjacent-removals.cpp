class Solution {
public:
    string resultingString(string s) {
        stack<int> st;

        for(int i = 0; i < s.size(); i++) {
            int ascii = s[i];

            if(!st.empty() && 
              (abs(ascii - st.top()) == 1 || abs(ascii - st.top()) == 25)) {
                st.pop();
            }
            else {
                st.push(ascii);
            }
        }

        string ans = "";

        while(!st.empty()) {
            char ch = st.top();
            ans.push_back(ch);
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};