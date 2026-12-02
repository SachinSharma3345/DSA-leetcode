
class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b])
            swap(a, b);

        parent[b] = a;
        sz[a] += sz[b];
    }

    string smallestStringWithSwaps(string s,vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++)
            parent[i] = i;

        // Step 1: Build connected components
        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        // Step 2: Group characters by component
        unordered_map<int, vector<char>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(s[i]);
        }

        // Step 3: Sort characters in each component
        for (auto &it : mp) {
            sort(it.second.begin(), it.second.end(),
                 greater<char>());
        }

        // Step 4: Reconstruct smallest string
        for (int i = 0; i < n; i++) {
            int root = find(i);

            s[i] = mp[root].back();
            mp[root].pop_back();
        }

        return s;
    }
};
