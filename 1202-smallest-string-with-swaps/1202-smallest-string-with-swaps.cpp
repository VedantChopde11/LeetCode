
class Solution {
public:
    vector<int> parent, sz;

    int find(int x){
        if (parent[x] != x)
            parent[x] = find(parent[x]);

        return parent[x];
    }

    void unite(int x, int y){
        x = find(x);
        y = find(y);

        if (x == y) return;

        if (sz[x] < sz[y])
            swap(x, y);

        parent[y] = x;
        sz[x] += sz[y];
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs){
        int n = s.size();

        parent.resize(n);
        sz.assign(n, 1);

        for(int i = 0; i < n; i++)
            parent[i] = i;

        for(auto &p : pairs){
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<int>> groups;

        for(int i = 0; i < n; i++){
            groups[find(i)].push_back(i);
        }

        for(auto &g : groups){
            vector<int>& indices = g.second;
            string chars = "";

            for(int idx : indices)
                chars += s[idx];

            sort(chars.begin(), chars.end());

            sort(indices.begin(), indices.end());

            for(int i = 0; i < indices.size(); i++)
                s[indices[i]] = chars[i];
        }
        return s;
    }
};
