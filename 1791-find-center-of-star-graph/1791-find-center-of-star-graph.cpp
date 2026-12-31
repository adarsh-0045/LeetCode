class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n=edges.size()+1;
        vector<int>deg(n);
        for(auto& edge:edges){
            int u=edge[0];
            int v=edge[1];
            deg[u-1]++;
            deg[v-1]++;
        }
        for(int i=0;i<n;i++){
            if(deg[i]>1) return i+1;
        }
        assert(false);
    }
};