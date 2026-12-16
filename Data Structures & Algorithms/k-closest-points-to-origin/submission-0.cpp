class Solution {
public:
    int distance(vector<int>&p){
        int x = p[0];
        int y = p[1];
        return x*x + y*y;
    }
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,vector<int>>>maxh;
        for(int i = 0;i<points.size();i++){
            maxh.push({distance(points[i]),points[i]});
            if(maxh.size()>k){
                maxh.pop();
            }
        }
        vector<vector<int>>ans;
        while(!maxh.empty()){
            ans.push_back(maxh.top().second);
            maxh.pop();
        }
        return ans;
        
    }
};
