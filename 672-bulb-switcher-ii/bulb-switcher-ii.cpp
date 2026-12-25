
class Solution {
public:
    set<vector<int>> st;
    set<pair<vector<int>, int>> vis;

    void dfs(vector<int>& bulbs, int presses) {

        if (vis.count({bulbs, presses})) return;

        vis.insert({bulbs, presses});

        if (presses == 0) {
            st.insert(bulbs);
            return;
        }

        int n = bulbs.size();

        for (int i = 0; i < n; i++)
            bulbs[i] ^= 1;

        dfs(bulbs, presses - 1);

        for (int i = 0; i < n; i++)
            bulbs[i] ^= 1;


        for (int i = 1; i < n; i += 2)
            bulbs[i] ^= 1;

        dfs(bulbs, presses - 1);

        for (int i = 1; i < n; i += 2)
            bulbs[i] ^= 1;


        for (int i = 0; i < n; i += 2)
            bulbs[i] ^= 1;

        dfs(bulbs, presses - 1);

        for (int i = 0; i < n; i += 2)
            bulbs[i] ^= 1;


        for (int i = 0; i < n; i += 3)
            bulbs[i] ^= 1;

        dfs(bulbs, presses - 1);

        for (int i = 0; i < n; i += 3)
            bulbs[i] ^= 1;
    }

    int flipLights(int n, int presses) {

        n = min(n, 3);

        st.clear();
        vis.clear();

        vector<int> initial(n, 1);

        dfs(initial, presses);

        return st.size();
    }
};
