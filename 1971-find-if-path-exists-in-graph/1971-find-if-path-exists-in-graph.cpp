class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        //building the array using hashmap
        unordered_map<int, vector<int>> mp;
        for(auto& e:edges){
            int u = e[0];
            int v = e[1];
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

            for(auto& V:mp[node]){
                if(!visited[V]){
                    visited[V]=true;
                    q.push(V);
                }
            }
        }
        return false;
    }
};