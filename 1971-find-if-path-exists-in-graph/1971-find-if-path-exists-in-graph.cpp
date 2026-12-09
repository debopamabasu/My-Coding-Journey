class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        //doing using BFS

        //building the graph using unordered map
        unordered_map<int, vector<int>> mp;

        for(vector<int>& edges: edges){
            int u = edges[0];
            int v = edges[1];

            //bidirectional graph
            mp[u].push_back(v);
            mp[v].push_back(u);
        }

        vector<bool> visited(n,false);

        queue<int> q;
        q.push(source);
        visited[source] = true;

        while(!q.empty()){
            int node = q.front();
            q.pop();

            if(node == destination) return true;

            for(auto& V: mp[node]){
                if(!visited[V]){
                    q.push(V);
                    visited[V]=true;
                }
            }
        }
        return false;
    }
};