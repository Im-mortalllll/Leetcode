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
        for (int i = 0; i < n; i++) {
            if (visited[i]) 
                continue;
            vector<int> idx;
            stack<int> st;
            st.push(i);
            visited[i] = true;
            while (!st.empty()) {
                int u = st.top(); 
                st.pop();
                idx.push_back(u);
                for (int v : adj[u]) {
                    if (!visited[v]) {
                        visited[v] = true;
                        st.push(v);
                    }
                }
            }
            string chars;
            for (int j : idx) chars += s[j];
            sort(idx.begin(), idx.end());
            sort(chars.begin(), chars.end());
            for (int k = 0; k < idx.size(); k++)
                s[idx[k]] = chars[k];
        }
        return s;
    }
};