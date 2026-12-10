class Solution {
public:
    bool dfs_check(unordered_map<int,vector<int>>& mp, int S, int D, vector<bool>& visited){
        if(S==D) return true;

        if(visited[S] == true) return false;
        visited[S]  = true;

        for(auto& node: mp[S]){
            if(dfs_check(mp,node,D,visited))
            return true;
        }
        return false;
        }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        //using DFS 

        unordered_map<int, vector<int>> mp;
        for(auto& e : edges){
            mp[e[0]].push_back(e[1]);
            mp[e[1]].push_back(e[0]);
        }

        vector<bool> visited(n,false);

        return dfs_check(mp,source,destination,visited);
    }
};