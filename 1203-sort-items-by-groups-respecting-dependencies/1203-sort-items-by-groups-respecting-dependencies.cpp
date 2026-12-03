
class Solution {
public:
    vector<int> topoSort(int n, vector<vector<int>>& adj, vector<int>& indegree) {
        queue<int> q;

        for(int i = 0; i < n; i++){
            if (indegree[i] == 0)
                q.push(i);
        }

        vector<int> order;

        while(!q.empty()){
            int u = q.front();
            q.pop();

            order.push_back(u);

            for(int v : adj[u]){
                indegree[v]--;

                if(indegree[v] == 0)
                    q.push(v);
            }
        }

        if(order.size() != n)
            return {};

        return order;
    }

    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        for(int i = 0; i < n; i++){
            if (group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> groupItems(m);
        vector<vector<int>> groupGraph(m);
        vector<vector<int>> itemGraph(n);

        vector<int> groupIndegree(m, 0);
        vector<int> itemIndegree(n, 0);

        for(int i = 0; i < n; i++){
            groupItems[group[i]].push_back(i);
        }

        for(int i = 0; i < n; i++){
            for(int prev : beforeItems[i]){
                if(group[prev] == group[i]){
                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;
                }
                else{
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        vector<int> groupOrder = topoSort(m, groupGraph, groupIndegree);

        if(groupOrder.empty() && m > 0)
            return {};

        vector<int> ans;

        for(int g : groupOrder){
            queue<int> q;

            for(int item : groupItems[g]){
                if(itemIndegree[item] == 0)
                    q.push(item);
            }

            int count = 0;

            while(!q.empty()){
                int u = q.front();
                q.pop();

                ans.push_back(u);
                count++;

                for(int v : itemGraph[u]){
                    itemIndegree[v]--;

                    if(itemIndegree[v] == 0)
                        q.push(v);
                }
            }

            if(count != groupItems[g].size())
                return {};
        }
        return ans;
    }
};
