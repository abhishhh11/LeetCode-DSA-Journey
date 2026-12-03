
class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group,
                          vector<vector<int>>& beforeItems) {

        // Assign unique groups to ungrouped items
        for(int i = 0; i < n; i++) {
            if(group[i] == -1)
                group[i] = m++;
        }

        vector<vector<int>> itemGraph(n);
        vector<vector<int>> groupGraph(m);

        vector<int> itemIndegree(n, 0);
        vector<int> groupIndegree(m, 0);

        // Build both graphs
        for(int i = 0; i < n; i++) {
            for(int prev : beforeItems[i]) {

                if(group[prev] == group[i]) {
                    itemGraph[prev].push_back(i);
                    itemIndegree[i]++;
                }
                else {
                    groupGraph[group[prev]].push_back(group[i]);
                    groupIndegree[group[i]]++;
                }
            }
        }

        // Topological sort groups
        queue<int> q;

        for(int i = 0; i < m; i++) {
            if(groupIndegree[i] == 0)
                q.push(i);
        }

        vector<int> groupOrder;

        while(!q.empty()) {
            int u = q.front();
            q.pop();

            groupOrder.push_back(u);

            for(int v : groupGraph[u]) {
                groupIndegree[v]--;

                if(groupIndegree[v] == 0)
                    q.push(v);
            }
        }

        if(groupOrder.size() != m)
            return {};

        // Store items belonging to each group
        vector<vector<int>> items(m);

        for(int i = 0; i < n; i++)
            items[group[i]].push_back(i);

        vector<int> ans;

        // Topological sort items within each group
        for(int g : groupOrder) {

            for(int u : items[g]) {
                if(itemIndegree[u] == 0)
                    q.push(u);
            }

            int count = 0;

            while(!q.empty()) {
                int u = q.front();
                q.pop();

                ans.push_back(u);
                count++;

                for(int v : itemGraph[u]) {
                    itemIndegree[v]--;

                    if(itemIndegree[v] == 0)
                        q.push(v);
                }
            }

            if(count != items[g].size())
                return {};
        }

        return ans;
    }
};
