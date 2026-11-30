class Solution {
public:
void dfs(int node, vector<vector<int>>& friends, vector<bool>& vis, vector<int>& group) {
        vis[node] = true;
        group.push_back(node);
        for (int nxt : friends[node]) {
            if (!vis[nxt]) dfs(nxt, friends, vis, group);
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
         vector<vector<int>> friends(n);
        vector<bool> ans;

        for (auto& req : requests) {
            int u = req[0], v = req[1];

            // build full group of u and full group of v
            vector<bool> vis1(n, false), vis2(n, false);
            vector<int> g1, g2;
            dfs(u, friends, vis1, g1);

            // already in same group -> allowed, nothing to change
            if (vis1[v]) {
                ans.push_back(true);
                continue;
            }

            dfs(v, friends, vis2, g2);

            // check every restriction against the two groups
            bool ok = true;
            for (auto& r : restrictions) {
                int a = r[0], b = r[1];
                bool aIn1 = vis1[a], aIn2 = vis2[a];
                bool bIn1 = vis1[b], bIn2 = vis2[b];
                if ((aIn1 && bIn2) || (aIn2 && bIn1)) {
                    ok = false;
                    break;
                }
            }

            if (ok) {
                friends[u].push_back(v);
                friends[v].push_back(u);
            }
            ans.push_back(ok);
        }
        return ans;
    }
};