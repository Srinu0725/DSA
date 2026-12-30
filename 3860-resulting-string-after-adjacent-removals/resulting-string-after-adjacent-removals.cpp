class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<int>st;
        st.push(s[0]);

        for(int i=1;i<n;i++){
            if(!st.empty()){
            int pair1 = st.top() -'0';
            int pair2 = s[i] - '0';
            if(abs(pair1 - pair2) == 1 || abs(pair1 - pair2) == 25){
                st.pop();
                continue;
            }
            }
            st.push(s[i]);
        }
        string ans = "";
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }

        reverse(ans.begin(),ans.end());

        return ans;

    }
};