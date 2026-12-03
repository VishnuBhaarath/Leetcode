class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
         int n = s.size();
        vector<vector<int>> adj(n);
        for (auto& p : pairs) {
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }

        vector<bool> visited(n, false);
        vector<int> idx;
        string chars;

        for (int i = 0; i < n; i++) {
            if (visited[i]) continue;

            idx.clear();
            chars.clear();

            queue<int> q;
            q.push(i);
            visited[i] = true;

            while (!q.empty()) {
                int u = q.front(); q.pop();
                idx.push_back(u);
                chars.push_back(s[u]);
                for (int v : adj[u]) {
                    if (!visited[v]) {
                        visited[v] = true;
                        q.push(v);
                    }
                }
            }

            sort(idx.begin(), idx.end());
            sort(chars.begin(), chars.end());
            for (int j = 0; j < idx.size(); j++)
                s[idx[j]] = chars[j];
        }
        return s;
    
    }
};