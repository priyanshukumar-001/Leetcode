
class Solution {
public:
    vector<int> findSubtreeSizes(vector<int>& parent, string s) {
        int n = parent.size();

        vector<vector<int>> adj(n);

        // Build original tree
        for (int i = 1; i < n; i++) {
            adj[parent[i]].push_back(i);
        }

        vector<int> newParent(n, -1);
        vector<int> last(26, -1);

        // DFS to find nearest ancestor with same character
        function<void(int)> dfs = [&](int u) {
            int c = s[u] - 'a';
            int old = last[c];

            last[c] = u;

            for (int v : adj[u]) {
                dfs(v);
            }

            last[c] = old;
        };

        // Rebuild parent relationships
        function<void(int)> build = [&](int u) {
            int c = s[u] - 'a';
            int old = last[c];

            if (old != -1) {
                newParent[u] = old;
            } else {
                newParent[u] = parent[u];
            }

            last[c] = u;

            for (int v : adj[u]) {
                build(v);
            }

            last[c] = old;
        };

        build(0);

        // Build modified tree
        vector<vector<int>> tree(n);

        for (int i = 1; i < n; i++) {
            tree[newParent[i]].push_back(i);
        }

        vector<int> ans(n, 0);

        // Calculate subtree sizes
        function<int(int)> solve = [&](int u) {
            int size = 1;

            for (int v : tree[u]) {
                size += solve(v);
            }

            ans[u] = size;
            return size;
        };

        solve(0);

        return ans;
    }
};
